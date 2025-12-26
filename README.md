# AlgoRent

AlgoRent is a comprehensive housing rental and management system built using C++ and Windows Forms (CLR). It is designed to assist students in finding suitable housing and managing their daily needs, while providing administrators with tools to manage properties, offers, and tenant allocations.

## Project Overview

The project is divided into two main modules:
- **Admin Module**: For property managers to oversee apartments, offers, and student bookings.
- **Customer Module**: For students to browse simple housing options, view offers, and plan routes.

## Features

### Admin Module
The Admin Dashboard provides a centralized interface for managing the platform's core data:
*   **Authentication**: Secure login for administrators.
*   **Manage Houses**:
    *   **Add Apartment**: Input details for new housing listings.
    *   **Show All Houses**: View a list of all available and booked apartments.
    *   **House Priority**: Helper tools to manage booking priorities.
    *   **Complete Booking**: Finalize student reservations.
*   **Manage Offers**:
    *   **Add Offers**: Create new promotional offers (e.g., discounts).
    *   **Show Offers**: Review active offers.
*   **Manage Students**:
    *   **Show All Students**: View a directory of registered students and tenants.

### Customer Module
The User Interface is tailored for students looking for accommodation:
*   **Authentication**: Safe Login and Signup functionality for new users.
*   **Housing Search**:
    *   **Browse Apartments**: View available housing options with descriptions, location, capacity, and price.
    *   **Favorites**: Add apartments to a "Favorites" list for easy access later.
*   **Offers**: View available discounts and special offers from shops.
*   **Travel Planner (To-Do & History)**:
    *   **To-Do List**: Manage a list of places to visit using a Queue-based system.
    *   **History**: Keep track of visited places using a Stack (Last-In-First-Out).
*   **Route Planner (Smart Navigation)**:
    *   **Shortest Path Finder**: Integrated graph algorithms to find the shortest path between locations (e.g., from an apartment to the university).
    *   Calculate travel costs or distances.

## Key Data Structures & Algorithms
This project implements various data structures to optimize performance and functionality:
*   **Priority Queue (Max-Heap)**: Used in the Admin module to manage and prioritize student bookings based on specific criteria (e.g., address difference/urgency).
*   **Graph Algorithms (Dijkstra/BFS)**: Used in the Customer module to calculate the shortest path between locations.
*   **Stack**: Used in the Travel Planner to store the history of visited places (LIFO).
*   **Circular Queue**: Used in the Travel Planner to manage the list of places to visit (FIFO).
*   **Vectors & Maps**: Used throughout the application for dynamic data storage and lookups.

## Technologies Used
*   **Language**: C++ (CLI/CX)
*   **Framework**: .NET Framework (Windows Forms)
*   **Database**: SQL connection via ODBC
*   **IDE**: Visual Studio
