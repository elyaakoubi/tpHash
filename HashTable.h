#pragma once
#include <iostream>
#include "Node.h"
using namespace std;

class HashTable {
private:
    static const int TABLE_SIZE = 10;
    Node* table[TABLE_SIZE];

    // Fonction de hachage simple
    int hashFunction(string key) {
        int sum = 0;
        for (char c : key)
            sum += c;
        return sum % TABLE_SIZE;
    }

public:
    HashTable() {
        for (int i = 0; i < TABLE_SIZE; i++)
            table[i] = nullptr;
    }

    // Insertion (ou mise à jour)
    void put(string key, string value) {
        int index = hashFunction(key);

        Node* head = table[index];

        // Vérifier si clé déjà existante
        while (head != nullptr) {
            if (head->key == key) {
                head->value = value; // update
                return;
            }
            head = head->next;
        }

        // Insertion en tête (chaînage)
        Node* newNode = new Node(key, value);
        newNode->next = table[index];
        table[index] = newNode;
    }

    // Recherche (cache lookup)
    string get(string key) {
        int index = hashFunction(key);

        Node* head = table[index];

        while (head != nullptr) {
            if (head->key == key)
                return head->value;
            head = head->next;
        }

        return "NOT FOUND";
    }

    // Affichage pédagogique
    void display() {
        for (int i = 0; i < TABLE_SIZE; i++) {
            cout << i << " : ";
            Node* head = table[i];
            while (head != nullptr) {
                cout << "(" << head->key << "," << head->value << ") -> ";
                head = head->next;
            }
            cout << "NULL\n";
        }
    }
};
