Cesar Crypt
===========

Description
-----------
Petit projet C montrant un chiffrement/déchiffrement par le chiffre de César et une analyse fréquentielle pour deviner le décalage.

Fichiers principaux
-------------------
- cersar_crypt.h : fonction `cesarEncrypt(char message[], int decalage)` qui chiffre une chaîne en place.
- Decrypt en c.h : fonctions `decryptCesar(char message[], int decalage)` et `frequencyAnalysis(char message[])` (analyse fréquentielle et déchiffrement).
- main.c : démonstration d'utilisation.

Corrections appliquées
----------------------
- Ajout de gardes d'en-tête (`#ifndef ... #define ... #endif`) pour éviter les inclusions multiples.
- Initialisation de `maxIndex` et gestion du cas sans lettres dans `frequencyAnalysis`.
- Changement de `char* message = "...";` en `char message[] = "...";` dans `main.c` pour éviter la modification d'un littéral en mémoire non modifiable (segfault).

Compilation et exécution
------------------------
Compilez et exécutez avec :

```bash
gcc -Wall -Wextra -std=c11 -o test main.c -O2
./test
```

Remarques
--------
- Les fonctions modifient les chaînes en place ; passez des buffers modifiables (`char[]`).
- Le code est volontairement simple pour démonstration ; pour un projet plus grand, séparez les prototypes dans des headers et implémentations dans des .c.

Licence
-------
Aucune licence spécifiée.
