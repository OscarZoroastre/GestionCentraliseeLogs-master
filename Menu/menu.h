/**
 * @file menu.h
 * @brief Declarations des fonctions du menu de l'application.
 * @author Aubin Fraccaro
 * @version v1.2
 * @date 09/12/2025
 */

#ifndef MENU_H
#define MENU_H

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

#endif // MENU_H
