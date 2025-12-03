/**
 * @file log.h
 * @brief Declarations pour le module de gestion des logs
 * @author Aubin FRACCARO
 * @version 1.2
 *
 * Contient les structures et prototypes pour manipuler les logs
 */

#ifndef LOG_H
#define LOG_H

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
 * @brief Fonction de test pour ecrire dans un fichier.
 */
void testEcritureFichier();

/**
 * @brief Fonction de test pour lire un fichier.
 */
void testLectureFichier();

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

#endif // LOG_H
