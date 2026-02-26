#pragma once
#include <iostream>
#include <thread>
#include <chrono>
using namespace std;

class Database {
public:
    string loadUserFromDB(string id) {
        cout << "Loading user from database...\n";
std::this_thread::sleep_for(std::chrono::seconds(30));
        // Simulation
        if (id == "1") return "Mohamed";
        if (id == "2") return "Anas";
        if (id == "3") return "Fatima";

        return "Unknown";
    }
};
