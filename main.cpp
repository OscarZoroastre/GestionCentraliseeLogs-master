/**
 * @file main.cpp
 * @brief Programme principal
 * @author Aubin FRACCARO
 */

#include <iostream>
#include "menu.h"

using namespace std;

int main(){

    int choix = -1;

    cout << "CIEL - Gestion centralisee des logs" << endl;
    cout << endl;

    do{
        afficherMenu();

        cout << "Votre choix : ";
        cin >> choix;

        if (choix == 0){
            cout << "Au revoir!" << endl;
        }

    }while(choix != 0);

    return 0;
}
