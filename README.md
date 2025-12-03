# C++ Multithreaded Webserver with Real-Time Dashboard

## Overview
This project is a **production-grade multithreaded webserver** built entirely in **C++17**.  
It demonstrates **concurrency, networking, and full-stack integration** by combining a high-performance backend with a modern, interactive frontend.

### Key Features
- **Multithreaded Request Handling**  
  Handles multiple clients simultaneously using a thread pool for optimal performance.

- **Real-Time Dashboard**  
  Displays:
  - Requests per second  
  - Active threads  
  - CPU & RAM usage  

- **Hacker-Style Terminal Logs**  
  Live logs showing requests handled in real-time.

- **Static File Serving**  
  Serves HTML, CSS, JS files from the `www/` folder.

- **Easy to Extend**  
  Modular code structure allows for adding APIs, WebSockets, or other features.

---


---

## Requirements
- **C++17 compatible compiler** (MSVC, g++, clang)  
- **CMake ≥ 3.10**  
- **Python (optional)** for testing frontend with `http.server`  

---

## Setup & Run (Windows)

1. Open PowerShell and navigate to the project:

```powershell
cd C:\Users\Dhruv\cpp-multithreaded-webserver

mkdir build
cd build

cmake ..

cmake --build . --config Release

.\Release\multiserver.exe

http://localhost:8080/

