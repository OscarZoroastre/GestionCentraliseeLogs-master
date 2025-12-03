/**
 * @file menu.cpp
 * @brief Gestion du menu interactif
 * @author A. FRACCARO
 * @date 2025
 */

#include <iostream>
#include "menu.h"
#include "log.h"

using namespace std;

void afficherMenu(){

    cout << "===== Menu Gestion centralisee des logs =====" << endl;
    cout << "1 - Visualiser les logs" << endl;
    cout << "2 - Enregistrer les logs" << endl;
    cout << "3 - Surveiller le systeme d'information" << endl;
    cout << "0 - Quitter" << endl;
}

int choisirLog(int choixLog){

    int resultatChoix = 1;

    switch (choixLog){
    case 1:
        cout << "Vous avez choisi l'option 1 : Visualiser les logs sudo." << endl;
        resultatChoix = sudoLog();
        break;
    case 2:
        cout << "Vous avez choisi l'option 2 : Enregistrer les connexions SSH." << endl;
        resultatChoix = sshLog();
        break;
    case 3:
        // TODO: a implementer pour le prochain sprint
        cout << "Vous avez choisi l'option 3 : Surveiller le systeme d'information." << endl;
        break;
    case 4:
        cout << "Test ecriture dans un fichier" << endl;
        testEcritureFichier();
        break;
    case 5:
        cout << "Test lecture d'un fichier" << endl;
        testLectureFichier();
        break;
    case 0:
        // Le choix 0 est gere dans main pour quitter le programme
        break;
    default:
        resultatChoix = -1;
        break;
    }

    return resultatChoix;
}
