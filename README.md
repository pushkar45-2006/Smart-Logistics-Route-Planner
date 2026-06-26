# Smart Logistics Route Planner 🚚

[![C++ CI](https://github.com/pushkar45-2006/Smart-Logistics-Route-Planner/actions/workflows/ci.yml/badge.svg)](https://github.com/pushkar45-2006/Smart-Logistics-Route-Planner/actions/workflows/ci.yml)

## Project Overview
A production-inspired C++17 logistics route planning engine. It represents physical warehouses and roads as a weighted graph, calculates optimal delivery routes, analyzes network connectivity, and simulates road failures without rebuilding the network.

### 🗺️ Network Architecture
The core engine models warehouses as nodes and roads as weighted edges. Below is the visualization of the sample network used in the simulation:

```mermaid
graph LR
    Nagpur((Nagpur Central)) <-->|800.5 km| Mumbai((Mumbai Hub))
    Nagpur <-->|700.0 km| Pune((Pune Facility))
    Mumbai <-->|150.0 km| Pune
    Pune <-->|1400.0 km| Delhi((Delhi Node))
    Mumbai <-->|1420.0 km| Delhi
    
    style Nagpur fill:#4CAF50,color:white,stroke:#333,stroke-width:2px
    style Delhi fill:#2196F3,color:white,stroke:#333,stroke-width:2px
    style Mumbai fill:#f9a825,color:black,stroke:#333,stroke-width:2px
    style Pune fill:#f9a825,color:black,stroke:#333,stroke-width:2px
