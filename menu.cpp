/**
 * @file menu.cpp
 * @brief Implementation du menu
 * @author Aubin FRACCARO
 */

#include <iostream>
#include <fstream>
#include "menu.h"

using namespace std;

void afficherMenu(){

    cout << "===== Menu Gestion centralisee des logs =====" << endl;
    cout << "1 - Visualiser les logs" << endl;
    cout << "2 - Enregistrer les logs" << endl;
    cout << "3 - Surveiller le systeme d'information" << endl;
    cout << "0 - Quitter" << endl;
}

int choisirLog(int choixLog){

    int resultat = 1;

    switch (choixLog){
    case 1:
        cout << "Vous avez choisi l'option 1 : Visualiser les logs sudo." << endl;
        resultat = sudoLog();
        break;
    case 2:
        cout << "Option 2 pas encore implementee" << endl;
        break;
    case 3:
        cout << "Option 3 pas encore implementee" << endl;
        break;
    case 0:
        break;
    default:
        resultat = -1;
        break;
    }

    return resultat;
}

int sudoLog(){

    ifstream fichier("/var/log/auth.log");

    if (!fichier.is_open()){
        cout << "Erreur : impossible d'ouvrir /var/log/auth.log" << endl;
        return -1;
    }

    string ligne;

    while (getline(fichier, ligne)){
        if (ligne.find("sudo") != string::npos){
            cout << ligne << endl;
        }
    }

    fichier.close();

    return 1;
}
