#include "server.h"
#include "router.h"

int main() {
    Router router;

    router.get("/", [](const HttpRequest& req, HttpResponse& res) {
        res.status = 200;
        res.body = "<h1>Welcome to C++ Multithreaded Server</h1>";
    });

    router.get("/hello", [](const HttpRequest& req, HttpResponse& res) {
        res.status = 200;
        res.body = "Hello from route!";
    });

    Server server(8080, router);
    server.start();

    return 0;
}
