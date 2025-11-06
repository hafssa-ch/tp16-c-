# TP – Design Patterns en C++
 ### Objectif

Mettre en pratique les patrons de conception (Singleton, Factory, Observer, Strategy) pour rendre le code plus modulaire, maintenable et évolutif.

## Exercice 1 : Singleton

Objectif : Gérer une configuration globale avec une seule instance.

Principe : Constructeur privé, méthode statique getInstance(), suppression du constructeur de copie.

Méthode clé : afficherParametres()

<img width="789" height="100" alt="image" src="https://github.com/user-attachments/assets/e68ebfe1-aaff-45d2-9941-d33b4eafb6d0" />


## Exercice 2 : Factory Method

Objectif : Créer dynamiquement des objets Cercle, Carre, Triangle sans modifier le code client.

Principe : Classe abstraite Forme + classes concrètes + FabriqueForme pour instanciation.

Avantage : Permet d’ajouter facilement de nouvelles formes.

<img width="456" height="135" alt="image" src="https://github.com/user-attachments/assets/6840b48f-8178-4f71-a464-cc522ca6275d" />

## Exercice 3 : Observer

Objectif : Mettre à jour automatiquement plusieurs affichages météo (température, humidité, pression).

Principe :

Sujet : StationMeteo

Observateurs : AffichageTemperature, AffichageHumidite, AffichagePression

Méthode : mettreAJour()

Avantage : Découplage sujet/observateurs et notifications automatiques.

<img width="413" height="246" alt="image" src="https://github.com/user-attachments/assets/a6b1343d-8153-4279-92a2-766afb1e06b4" />

## Exercice 4 : Strategy

Objectif : Permettre de changer dynamiquement la stratégie de tri sur un vecteur de chaînes.

Principe : Interface StrategieTri + stratégies concrètes (TriCroissant, TriDecroissant, TriParLongueur) + GestionnaireTri.

Avantage : Respect du principe Open/Closed, facilite l’ajout de nouvelles stratégies.

<img width="774" height="164" alt="image" src="https://github.com/user-attachments/assets/d30047c7-3d22-4810-9246-e3a292ac46c1" />
