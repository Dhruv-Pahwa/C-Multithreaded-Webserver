#pragma once
#include "http.h"
#include <functional>
#include <unordered_map>

class Router {
public:
    using Handler = std::function<void(const HttpRequest&, HttpResponse&)>;

    void get(const std::string& path, Handler h);
    bool route(const HttpRequest&, HttpResponse&);

private:
    std::unordered_map<std::string, Handler> routes;
};
