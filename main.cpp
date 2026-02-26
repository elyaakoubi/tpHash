#include <iostream>
#include "UserService.h"
using namespace std;

int main()
{
    UserService service = UserService();
    cout << "Première recupération de la valeur....." << endl;
    cout << service.getUser("1")<< endl;

    cout << "Deuxième recupération de la valeur" << endl;
    cout << service.getUser("1")<< endl;

    return 0;
}
