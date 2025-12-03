#include "utils.h"
#ifdef _WIN32
#include <winsock2.h>
#else
#include <unistd.h>
#endif

std::string Utils::recvAll(int socket) {
    char buffer[4096];
    int bytes = recv(socket, buffer, sizeof(buffer), 0);
    if (bytes <= 0) return "";
    return std::string(buffer, bytes);
}
