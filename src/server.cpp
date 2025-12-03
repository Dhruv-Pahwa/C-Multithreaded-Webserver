#include "server.h"
#include "http.h"
#include "utils.h"
#include <iostream>
#include <sys/types.h>

#ifdef _WIN32
#include <winsock2.h>
#pragma comment(lib,"ws2_32.lib")
#else
#include <arpa/inet.h>
#include <unistd.h>
#endif

Server::Server(int port, Router& router)
    : port(port), router(router), pool(8) {}

void Server::start() {
#ifdef _WIN32
    WSADATA wsaData;
    WSAStartup(MAKEWORD(2,2), &wsaData);
#endif

    int server_fd = socket(AF_INET, SOCK_STREAM, 0);

    sockaddr_in address{};
    address.sin_family = AF_INET;
    address.sin_port = htons(port);
    address.sin_addr.s_addr = INADDR_ANY;

    bind(server_fd, (sockaddr*)&address, sizeof(address));
    listen(server_fd, 10);

    std::cout << "Server running on port " << port << "...\n";

    while (true) {
        int client = accept(server_fd, nullptr, nullptr);
        pool.enqueue([this, client]() { handleClient(client); });
    }
}

void Server::handleClient(int clientSocket) {
    std::string raw = Utils::recvAll(clientSocket);

    HttpRequest req = Http::parseRequest(raw);
    HttpResponse res;

    if (!router.route(req, res)) {
        // fallback to static files
        if (!Http::serveFile("www" + req.path, res))
            res = HttpResponse::error404();
    }

    std::string resp = Http::serializeResponse(res);

    send(clientSocket, resp.c_str(), resp.size(), 0);

#ifdef _WIN32
    closesocket(clientSocket);
#else
    close(clientSocket);
#endif
}
