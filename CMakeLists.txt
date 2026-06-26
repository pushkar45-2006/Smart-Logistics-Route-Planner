cmake_minimum_required(VERSION 3.14)
project(SmartLogisticsRoutePlanner VERSION 1.0.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include_directories(${CMAKE_SOURCE_DIR}/include)

set(CORE_SOURCES
    src/Warehouse.cpp
    src/Road.cpp
    src/Graph.cpp
    src/Dijkstra.cpp
    src/Traversal.cpp
    src/DSU.cpp
    src/MST.cpp
    src/Benchmark.cpp
    src/CSVExporter.cpp
)

add_executable(LogisticsApp src/main.cpp ${CORE_SOURCES})
