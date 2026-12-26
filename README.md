# Projet C – Distributeur automatique de boissons

## 1. Présentation du projet

Notre projet consiste à concevoir et programmer un distributeur automatique de boissons en langage C.
L'objectif est de réaliser une machine fonctionnelle capable de gérer les ventes, les stocks, la caisse et les statistiques.

## 2. Membres de l'équipe

Notre équipe est composée de quatres membres :

- Membre 1 : Allan OLLIVIER            – Responsable des modules Statistiques.
- Membre 2 : Alexis CHODRON DE COURCEL – Responsable du module Boissons.
- Membre 3 : Ryan DAOUD                – Responsable du module Interface.
- Membre 4 : Léa Martin                – Responsable du module Caisse.  

## 3. Répartition des modules et des responsabilités

### Module 1 : Caisse
Responsable : Léa MARTIN

Fichiers : "caisse.h" et "caisse.c"

Fonctionnalités :
- Création et gestion de la structure Caisse.
- Saisie du fond de caisse au démarrage.
- Gestion des pièces de monnaie disponibles.
- Encaissement des paiements pièce par pièce.
- Calcul et distribution du rendu de monnaie.
- Vérification de la disponibilité des pièces nécessaires au rendu.
- Remboursement du client si le rendu exact est impossible.
- Gestion de l'état de la caisse.

### Module 2 : Boissons
Responsable : Alexis CHODRON DE COURCEL

Fichiers : "boissons.h" et "boissons.c"

Fonctionnalités :
- Création de la structure Boisson.
- Gestion du nom, du prix et du stock.
- Création du catalogue des boissons.
- Affichage des boissons disponibles avec leurs prix.
- Vérification des stocks.
- Approvisionnement des boissons par le propriétaire.

### Module 3 : Interface
Responsable : Ryan DAOUD

Fichiers : "interface.h", "interface.c" et "main.c"

Fonctionnalités :
- Création et affichage des menus.
- Gestion des saisies utilisateur.
- Contrôle des choix effectués.
- Gestion du déroulement d'une vente.
- Mise en place de la boucle principale du programme.
- Gestion de l'accès au menu propriétaire.
- Vérification des saisies invalides pour éviter les erreurs du programme.

### Module 4 : Statistiques
Responsable : Allan OLLIVIER

Fichiers : "stats.h" et "stats.c"

Fonctionnalités :
- Création d'un tableau à deux dimensions (jours × boissons).
- Enregistrement des ventes réalisées.
- Calcul du bilan journalier.
- Calcul du bilan hebdomadaire.
- Calcul des recettes totales.
- Affichage des statistiques des ventes.

## 4. Fonctionnement général du distributeur

### Au démarrage
Le propriétaire doit :
- Saisir le fond de caisse initial.
- Renseigner le stock des boissons.
- Définir le code propriétaire.

### Pendant l'utilisation
Le distributeur doit :
- Afficher le catalogue des boissons et leurs prix.
- Permettre au client de choisir une boisson.
- Demander le paiement pièce par pièce.
- Calculer et rendre la monnaie si possible.
- Rembourser le client sans servir la boisson si le rendu exact est impossible.

Deux fonctionnalités particulières sont prévues :
- **Choix 8 : consulter l'état de la caisse.
- **Choix 9 : accéder au menu propriétaire pour approvisionner les boissons, clôturer la journée ou arrêter la machine.

### Gestion des erreurs
Le programme doit :
- Gérer les saisies invalides.
- Éviter les plantages.
- Vérifier les stocks et les paiements.
- Effectuer tous les calculs monétaires en centimes entiers afin d'éviter les erreurs liées aux nombres décimaux.

## 5. Planning prévisionnel

### Du 19 au 21 décembre : Organisation
- Prise de connaissance du cahier des charges.
- Répartition définitive des responsabilités.
- Préparation de l'organisation des modules.

### Du 22 au 27 décembre : Développement individuel
- Membre 1 : développement des modules Caisse et Statistiques.
- Membre 2 : développement du module Boissons.
- Membre 3 : développement du module Interface.
- Réalisation de tests individuels.

### Du 28 au 30 décembre : Vérifications
- Correction des erreurs dans chaque module.
- Vérification du fonctionnement des différentes fonctionnalités.
- Préparation de l'intégration.

### Jeudi 31 décembre : Fin du développement individuel
- Chaque membre doit avoir terminé sa partie.
- Dépôt des dernières versions sur GitHub.
- Préparation de la mise en commun des quatre modules.

### Du 1er au 2 janvier : Intégration collective
- Réunion des quatre modules.
- Vérification de la communication entre les modules.
- Tests complets du distributeur.
- Correction des éventuels problèmes.

### 3 janvier : Rendu final
- Finalisation de la version cible v1.0.
- Vérification du programme complet.
- Préparation du rapport et du diaporama.
- Dépôt de la version finale sur GitHub.

## 6. Organisation du code

Le programme est divisé en quatre modules indépendants :

- "caisse.h" / "caisse.c"
- "boissons.h" / "boissons.c"
- "interface.h" / "interface.c"
- "stats.h" / "stats.c"

Le fichier "main.c" permet de lancer le programme et d'assurer son fonctionnement général.

Les fichiers d'en-tête ".h" sont utilisés pour déclarer les structures et les fonctions nécessaires à la communication entre les modules.

## 7. Technologies utilisées

- Langage de programmation : C
- Gestion de versions : Git
- Plateforme collaborative : GitHub

## 8. Objectif final

L'objectif est de fournir un distributeur automatique de boissons fonctionnel, fiable et organisé en modules, capable de gérer les achats, les paiements, les stocks et les statistiques, tout en respectant les exigences du cahier des charges.
