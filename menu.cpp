/**
 * @file menu.cpp
 * @brief Implementation du menu
 * @author Aubin FRACCARO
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

    int resultat = 1;

    switch (choixLog){
    case 1:
        cout << "Vous avez choisi l'option 1 : Visualiser les logs sudo." << endl;
        resultat = sudoLog();
        break;
    case 2:
        cout << "Vous avez choisi l'option 2 : Enregistrer les connexions SSH." << endl;
        resultat = sshLog();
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
        resultat = -1;
        break;
    }

    return resultat;
}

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

    // parcours du fichier ligne par ligne
    while (getline(fichierSyslog, ligne)){
        // on cherche les lignes qui contiennent "ssh"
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
