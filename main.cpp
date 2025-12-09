/**
 * @file main.cpp
 * @brief Programme principal de gestion centralisee des logs.
 * @author Aubin Fraccaro
 * @version v1.1
 * @date 09/12/2025
 */

#include <iostream>
#include "menu.h"

using namespace std;

/**
 * @brief Point d'entree du programme.
 * @return int Code de retour du programme.
 */
int main(){

    int choixUtilisateur = -1;

    cout << "CIEL - Gestion centralisee des logs" << endl;
    cout << endl;

    do{
        afficherMenu();

        cout << "Votre choix : ";
        cin >> choixUtilisateur;

        if (choixUtilisateur == 0){
            cout << "Vous avez choisi de quitter le programme." << endl;
        }
        else{
            int resultatChoix = choisirLog(choixUtilisateur);

            if (resultatChoix == -1){
                cout << "Erreur : choix invalide." << endl;
            }
        }

    }while(choixUtilisateur != 0);

    return 0;
}
