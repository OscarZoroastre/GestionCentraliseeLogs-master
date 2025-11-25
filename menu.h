/**
 * @file menu.h
 * @brief Declarations des fonctions du menu de l'application.
 * @author Aubin Fraccaro
 * @version v1.0
 * @date 2025-03-10
 */

#ifndef MENU_H
#define MENU_H

#include <string>

/**
 * @brief Structure pour stocker la date et l'heure d'une connexion SSH.
 */
typedef struct{
    std::string date;
    std::string heure;
} SshDateTime;

/**
 * @brief Structure pour stocker les informations d'un log de connexion SSH.
 */
typedef struct{
    SshDateTime dateTime;
    std::string nomPosteClient;
    std::string nomUtilisateurConnecte;
    std::string sshUtilisateur;
    std::string sshServeur;
    std::string sshPort;
} SSHLogging;

/**
 * @brief Affiche le menu principal de l'application.
 */
void afficherMenu();

/**
 * @brief Traite le choix du menu effectue par l'utilisateur.
 * @param choixLog : choix du menu saisi par l'utilisateur.
 * @return int : 1 si le choix est valide, -1 sinon.
 */
int choisirLog(int choixLog);

/**
 * @brief Filtre et affiche les lignes du log contenant des commandes sudo.
 * @return int : 1 en cas de reussite, -1 sinon.
 */
int sudoLog();

/**
 * @brief Filtre les logs SSH et enregistre les informations dans un fichier.
 * @return int : 1 en cas de reussite, -1 sinon.
 */
int sshLog();

/**
 * @brief Sauvegarde un log SSH dans le fichier ssh_connexion.txt.
 * @param sshlog : structure contenant les informations a enregistrer.
 * @return int : 1 en cas de reussite, -1 sinon.
 */
int sauvegarderSSHLog(SSHLogging sshlog);

#endif // MENU_H
