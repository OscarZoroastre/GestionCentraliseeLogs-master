/**
 * @file log.cpp
 * @brief Implementation des fonctions de manipulation des logs.
 * @author Aubin Fraccaro
 * @version v1.2
 * @date 09/12/2025
 */

#include <iostream>
#include <fstream>
#include <sstream>
#include "log.h"

using namespace std;

void testEcritureFichier(){

    ofstream fichier("test.txt");

    if (!fichier.is_open()){
        cout << "Erreur : impossible de creer le fichier test.txt" << endl;
        return;
    }

    fichier << "Ceci est une ligne de test" << endl;
    fichier << "Voici une deuxieme ligne" << endl;
    fichier << "Et une troisieme pour finir" << endl;

    fichier.close();

    cout << "Fichier test.txt cree avec succes" << endl;
}

void testLectureFichier(){

    ifstream fichier("test.txt");

    if (!fichier.is_open()){
        cout << "Erreur : impossible d'ouvrir le fichier test.txt" << endl;
        return;
    }

    string ligne;

    cout << "Contenu du fichier test.txt :" << endl;

    while (getline(fichier, ligne)){
        cout << ligne << endl;
    }

    fichier.close();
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
