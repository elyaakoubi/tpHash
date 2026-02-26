#pragma once
using namespace std;
#include<cstring>

struct Node {
    string key;
    string value;
    Node* next;

    Node(string k, string v) : key(k), value(v), next(nullptr) {}
};
