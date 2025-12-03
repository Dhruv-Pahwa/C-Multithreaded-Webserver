#include "router.h"

void Router::get(const std::string& path, Handler h) {
    routes[path] = h;
}

bool Router::route(const HttpRequest& req, HttpResponse& res) {
    if (routes.count(req.path)) {
        routes[req.path](req, res);
        return true;
    }
    return false;
}
