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

    ifstream fichierAuth("/var/log/auth.log");

    if (!fichierAuth.is_open()){
        cout << "Erreur : impossible d'ouvrir le fichier /var/log/auth.log" << endl;
        return -1;
    }

    string ligne;

    while (getline(fichierAuth, ligne)){
        if (ligne.find("sudo") != string::npos){
            cout << ligne << endl;
        }
    }

    fichierAuth.close();

    return 1;
}
