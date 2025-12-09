/**
 * @file menu.cpp
 * @brief Definitions des fonctions du menu de l'application.
 * @author Aubin Fraccaro
 * @version v1.0
 * @date 2025-03-10
 */

#include <iostream>
#include <fstream>
#include <sstream>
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
        cout << "Vous avez choisi l'option 3 : Surveiller le systeme d'information." << endl;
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

int sshLog(){

    ifstream fichierSyslog("/var/log/syslog");

    if (!fichierSyslog.is_open()){
        cout << "Erreur : impossible d'ouvrir le fichier /var/log/syslog" << endl;
        return -1;
    }

    string ligne;

    while (getline(fichierSyslog, ligne)){
        if (ligne.find("ssh") != string::npos){

            SSHLogging sshlog;

            istringstream fluxLigne(ligne);

            string mois;
            string jour;
            string heure;
            string nomPoste;

            fluxLigne >> mois >> jour >> heure >> nomPoste;

            sshlog.dateTime.date = mois + " " + jour;
            sshlog.dateTime.heure = heure;
            sshlog.nomPosteClient = nomPoste;
            sshlog.nomUtilisateurConnecte = "";
            sshlog.sshUtilisateur = "";
            sshlog.sshServeur = "";
            sshlog.sshPort = "";

            cout << "Date : " << sshlog.dateTime.date
                 << " Heure : " << sshlog.dateTime.heure
                 << " Poste : " << sshlog.nomPosteClient << endl;

            sauvegarderSSHLog(sshlog);
        }
    }

    fichierSyslog.close();

    return 1;
}

int sauvegarderSSHLog(SSHLogging sshlog){

    ofstream fichierSortie("ssh_connexion.txt", ios::app);

    if (!fichierSortie.is_open()){
        cout << "Erreur : impossible d'ouvrir le fichier ssh_connexion.txt" << endl;
        return -1;
    }

    fichierSortie << sshlog.dateTime.date << ';'
                  << sshlog.dateTime.heure << ';'
                  << sshlog.nomPosteClient << ';'
                  << sshlog.nomUtilisateurConnecte << ';'
                  << sshlog.sshUtilisateur << ';'
                  << sshlog.sshServeur << ';'
                  << sshlog.sshPort << endl;

    fichierSortie.close();

    return 1;
}
