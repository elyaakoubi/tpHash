#include <iostream>
#include "UserService.h"

using namespace std;

UserService::UserService() {
    // Constructeur (vide si rien à initialiser)
}

string UserService::getUser(string id) {

    // 1. Vérifier dans le cache
    string value = cache.get(id);

    if (value != "NOT FOUND") {
        cout << "Cache hit\n";
        return value;
    }

    // 2. Sinon charger depuis la base
    cout << "Cache miss\n";
    value = database.loadUserFromDB(id);

    // 3. Mettre dans le cache
    cache.put(id, value);

    return value;
}
