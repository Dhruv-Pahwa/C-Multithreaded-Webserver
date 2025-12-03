#pragma once
#include <string>
#include <unordered_map>

struct HttpRequest {
    std::string method;
    std::string path;
};

struct HttpResponse {
    int status = 200;
    std::string body;

    static HttpResponse error404();
};

class Http {
public:
    static HttpRequest parseRequest(const std::string& data);
    static std::string serializeResponse(const HttpResponse& res);
    static bool serveFile(const std::string& path, HttpResponse& res);
};
