/*
 * Decrypt en c.h
 * Fonctions de déchiffrement et d'analyse fréquentielle pour le chiffre de César
 */

#ifndef DECRYPT_EN_C_H
#define DECRYPT_EN_C_H

#include <stdio.h>
#include <string.h>

// Fonction pour déchiffrer le message chiffré avec le chiffrement de César
void decryptCesar(char message[], int decalage) {
    int i;
    for (i = 0; message[i] != '\0'; i++) {
        if (message[i] >= 'a' && message[i] <= 'z') {
            message[i] = 'a' + (message[i] - 'a' - decalage + 26) % 26;
        } else if (message[i] >= 'A' && message[i] <= 'Z') {
            message[i] = 'A' + (message[i] - 'A' - decalage + 26) % 26;
        }
    }
}

// Fonction pour effectuer l'analyse fréquentielle du message chiffré
void frequencyAnalysis(char message[]) {
    int freq[26] = {0};
    int i, maxIndex = 0, maxFreq = 0;

    // Calcul de la fréquence d'apparition de chaque lettre
    for (i = 0; message[i] != '\0'; i++) {
        if (message[i] >= 'a' && message[i] <= 'z') {
            freq[message[i] - 'a']++;
        } else if (message[i] >= 'A' && message[i] <= 'Z') {
            freq[message[i] - 'A']++;
        }
    }

    // Recherche de la lettre la plus fréquente
    for (i = 0; i < 26; i++) {
        if (freq[i] > maxFreq) {
            maxFreq = freq[i];
            maxIndex = i;
        }
    }

    // Si aucune lettre trouvée, on ne fait rien
    if (maxFreq == 0) return;

    // Calcul du décalage en fonction de la lettre la plus fréquente (supposée 'e')
    int shift = (maxIndex - ('e' - 'a') + 26) % 26;

    // Déchiffrement du message avec le décalage trouvé
    decryptCesar(message, shift);
}

#endif // DECRYPT_EN_C_H

