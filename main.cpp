/**
 * @file main.cpp
 * @brief Programme principal - gestion centralisee des logs
 * @author Aubin FRACCARO
 * @date 10 decembre 2025
 * @version 1.2
 *
 * Point d'entree du programme, gere la boucle principale du menu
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
