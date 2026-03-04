#include <stdio.h>
#include "cersar_crypt.h"
#include "Decrypt en c.h"

int main() {
    char message[] = "Hello, World!";
    int shift = 3;

    printf("Message original : %s\n", message);

    // Chiffrement du message
    char* encryptedMessage = cesarEncrypt(message, shift);
    printf("Message chiffré : %s\n", encryptedMessage);

    // Analyse fréquentielle pour décrypter le message
    frequencyAnalysis(encryptedMessage);

    printf("Message déchiffré : %s\n", encryptedMessage);
    return 0;
}