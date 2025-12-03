/**
 * @file menu.h
 * @brief Fonctions du menu et structures de donnees
 * @author Aubin FRACCARO
 */

#ifndef MENU_H
#define MENU_H

#include <string>

// Structure pour stocker date et heure
typedef struct{
    std::string date;
    std::string heure;
} SshDateTime;

// Structure pour les infos de connexion SSH
typedef struct{
    SshDateTime dateTime;
    std::string nomPosteClient;
    std::string nomUtilisateurConnecte;
    std::string sshUtilisateur;
    std::string sshServeur;
    std::string sshPort;
} SSHLogging;

void afficherMenu();
int choisirLog(int choix);
int sudoLog();
int sshLog();
int sauvegarderSSHLog(SSHLogging sshlog);
void testEcritureFichier();
void testLectureFichier();

#endif
