#pragma once
#include "router.h"
#include "threadpool.h"
#include <string>

class Server {
public:
    Server(int port, Router& router);
    void start();

private:
    int port;
    Router& router;
    ThreadPool pool;

    void handleClient(int clientSocket);
};
