#include "MyForm.h"
#include "login.h"
#include <windows.h>
#include <sql.h>
#include <sqlext.h>
#include <iostream>
#include <cliext/vector>
#include <iomanip>
#include <sstream>
#include <string>
#include <map>
#include <unordered_map>
#include <vector>
#include <utility>
//#include "signup.h"

using namespace System;
using namespace System::Windows::Forms;
using namespace System::Drawing;

using namespace System;
using namespace System::Windows::Forms;

// Define the global variable (put this in ONE .cpp file only)
SQLINTEGER idd = 0;
std::map<std::wstring, std::vector<pii>> graph;

// Define the initializeGraph function
void initializeGraph() {
    addEdge(L"Elsadaka", L"Kima", 1);
    addEdge(L"Kima", L"ElSeil", 3);
    addEdge(L"ElSeil", L"ElEshara", 6);
    addEdge(L"ElEshara", L"ElAkkad", 2);
    addEdge(L"ElAkkad", L"ElRedwan", 7);
    addEdge(L"ElRedwan", L"Koror", 4);
    addEdge(L"ElMahmoudia", L"ElSheikh Haroun", 5);
    addEdge(L"ElSheikh Haroun", L"ElSeil", 8);
    addEdge(L"ElSeil", L"ElEshara", 2);
    addEdge(L"ElEshara", L"ElNafak", 10);
    addEdge(L"ElNafak", L"ElMahatta", 3);
    addEdge(L"ElMahatta", L"Aswan Gedida", 11);
    addEdge(L"Koror", L"ElAcademia", 4);
    addEdge(L"Aswan University", L"Moderia", 6);
}

// Define the printBookedtostudent function
int printBookedtostudent(SQLHDBC dbc) {
    int studentID = static_cast<int>(idd);
    SQLHSTMT stmt;
    SQLRETURN ret;
    SQLINTEGER capacity = 0, id;
    SQLLEN lenid, lencapacity;

    SQLWCHAR query[] = L"SELECT ap.id, ap.capacity "
        L"FROM Booked_apartment ba "
        L"JOIN Apartment ap ON ba.apr_id = ap.id "
        L"JOIN students s ON ba.stu_id = s.studentId "
        L"WHERE s.studentId = ?;";

    if (SQLAllocHandle(SQL_HANDLE_STMT, dbc, &stmt) != SQL_SUCCESS) {
        std::wcerr << L"Error allocating SQL handle" << std::endl;
        return 0;
    }

    SQLBindParameter(stmt, 1, SQL_PARAM_INPUT, SQL_C_LONG, SQL_INTEGER, 0, 0, &studentID, 0, NULL);
    ret = SQLExecDirect(stmt, query, SQL_NTS);

    if (SQL_SUCCEEDED(ret) && SQLFetch(stmt) == SQL_SUCCESS) {
        SQLGetData(stmt, 1, SQL_C_LONG, &id, 0, &lenid);
        SQLGetData(stmt, 2, SQL_C_LONG, &capacity, 0, &lencapacity);
    }
    else {
        std::wcerr << L"SQL Execution Failed or No Data Found!" << std::endl;
    }

    SQLFreeHandle(SQL_HANDLE_STMT, stmt);
    return static_cast<int>(capacity);
}

// Define the findShortestPath function
std::vector<std::wstring> findShortestPath(const std::wstring& start, const std::wstring& end, std::unordered_map<std::wstring, int>& dist) {
    if (graph.find(start) == graph.end() || graph.find(end) == graph.end()) {
        return {};
    }

    PriorityQueueee pq;
    std::unordered_map<std::wstring, std::wstring> parent;

    for (auto it = graph.begin(); it != graph.end(); ++it) {
        dist[it->first] = (it->first == start) ? 0 : INT_MAX;
    }

    pq.push({ 0, start });

    while (!pq.empty()) {
        auto current = pq.pop();

        const std::wstring& current_node = current.second;
        int current_cost = current.first;

        if (current_node == end) break; // Stop if we reach the destination

        for (const auto& neighbor : graph[current_node]) {
            int weight = neighbor.first;
            const std::wstring& neighbor_node = neighbor.second;

            int new_cost = dist[current_node] + weight;
            if (new_cost < dist[neighbor_node]) {
                dist[neighbor_node] = new_cost;
                pq.push({ new_cost, neighbor_node });
                parent[neighbor_node] = current_node;
            }
        }
    }

    if (parent.find(end) == parent.end()) return {}; // No path found

    std::vector<std::wstring> path;
    for (std::wstring at = end; at != start; at = parent[at]) {
        path.push_back(at);
        if (parent.find(at) == parent.end()) return {}; // Avoid infinite loop
    }
    path.push_back(start);
    std::reverse(path.begin(), path.end());

    return path;
}

// Define the getPlaceName function
std::wstring getPlaceName(int id) {
    switch (id) {
    case 1: return L"Elsadaka";
    case 2: return L"Kima";
    case 3: return L"ElSeil";
    case 4: return L"ElEshara";
    case 5: return L"ElAkkad";
    case 6: return L"ElRedwan";
    case 7: return L"Koror";
    case 8: return L"ElMahmoudia";
    case 9: return L"ElSheikh Haroun";
    case 10: return L"ElNafak";
    case 11: return L"ElMahatta";
    case 12: return L"Aswan Gedida";
    case 13: return L"ElAcademia";
    case 14: return L"Aswan University";
    default: return L"Invalid ID"; // Handle invalid input
    }
}

// Define the addEdge function
void addEdge(const std::wstring& from, const std::wstring& to, int cost) {
    graph[from].push_back({ cost, to });
    graph[to].push_back({ cost, from }); // Corrected bidirectional edge
}

[STAThread]
int main(cli::array<String^>^ args) {
    // Define the global variable (put this in ONE .cpp file only)

    Application::EnableVisualStyles();
    Application::SetCompatibleTextRenderingDefault(false);
    AlgoRentGUii::login form;
    Application::Run(% form);
    return 0;
}
