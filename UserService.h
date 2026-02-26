 #include<iostream>
#include "Database.h"
#include "HashTable.h"
using namespace std;

class UserService {
private:
    HashTable cache;
    Database database;

public:
    UserService();              // Constructeur
    std::string getUser(std::string id);
};
