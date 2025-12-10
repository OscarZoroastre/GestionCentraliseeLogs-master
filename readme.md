# Gestion Centralisee des Logs

Projet BTS CIEL IR - Aubin FRACCARO

## Description

Application en ligne de commande pour surveiller les logs systeme sur Linux.
Permet de visualiser les commandes sudo et d'enregistrer les connexions SSH.

## Compilation

```bash
g++ -o gestion_logs main.cpp Menu/menu.cpp Logs/log.cpp
```

## Utilisation

```bash
./gestion_logs
```

Puis suivre le menu :
- 1 : Voir les logs sudo
- 2 : Enregistrer les connexions SSH
- 3 : Surveillance systeme (pas encore fait)
- 0 : Quitter

## Fichiers

- `main.cpp` : programme principal
- `Menu/` : module pour l'affichage du menu
- `Logs/` : module pour la lecture des logs

## Documentation

Documentation generee avec Doxygen :
```bash
doxygen Doxyfile
```

---
Projet realise dans le cadre du BTS CIEL option IR
Decembre 2025
