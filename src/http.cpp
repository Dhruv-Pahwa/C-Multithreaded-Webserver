#include "http.h"
#include <fstream>
#include <sstream>

HttpRequest Http::parseRequest(const std::string &d) {
    HttpRequest req;
    std::stringstream ss(d);
    ss >> req.method >> req.path;
    return req;
}

std::string Http::serializeResponse(const HttpResponse& res) {
    std::stringstream out;
    out << "HTTP/1.1 " << res.status << " OK\r\n"
        << "Content-Length: " << res.body.size() << "\r\n"
        << "Content-Type: text/html\r\n\r\n"
        << res.body;
    return out.str();
}

bool Http::serveFile(const std::string& path, HttpResponse& res) {
    std::ifstream f(path);
    if (!f.is_open()) return false;

    std::stringstream ss;
    ss << f.rdbuf();
    res.status = 200;
    res.body = ss.str();
    return true;
}

HttpResponse HttpResponse::error404() {
    HttpResponse res;
    res.status = 404;
    res.body = "<h1>404 Not Found</h1>";
    return res;
}
