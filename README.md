# Triangle Generator (C++17)

Un exercice donné par [Gemin](https://gemini.google.com/) pour apprendre le C++

---

## Fonctionnalités
* **Génération Aléatoire** : Utilise le moteur `std::mt19937` pour des dimensions variable.
* **Gestion de Fichiers** : Sauvegarde automatique le dernier triangle enregistré *Append*.
* **Auto-détection du Chemin** : Localisation du dossier d'exécution via `argv[0]` et `std::filesystem`.
* **Architecture Propre** : Séparation stricte entre les déclarations (`.h`) et l'implémentation (`.cpp`) avec l'usage de `namespaces`.

---

## Prérequis
Pour compiler ce projet, vous devez disposer de :
* **Compilateur C++** : GCC (MinGW-w64 via MSYS2 ou WinLibs) version **10.0** ou supérieure.
* **Standard** : Le projet nécessite la norme **C++17**.

---

## Structure du Projet
```text
.
├── src/
│   ├── triangle.h        
│   └── triangle.cpp     
├── out/                 
│   └── last_triangle.txt 
└── build.bat  