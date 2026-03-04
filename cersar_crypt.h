#ifndef CERSAR_CRYPT_H
#define CERSAR_CRYPT_H

#include <stdio.h>

char* cesarEncrypt(char message[], int decalage) {
    for (int i = 0; message[i] != '\0'; i++) {
        if (message[i] >= 'a' && message[i] <= 'z') {
            message[i] = 'a' + (message[i] - 'a' + decalage) % 26;
        } else if (message[i] >= 'A' && message[i] <= 'Z') {
            message[i] = 'A' + (message[i] - 'A' + decalage) % 26;
        }
    }
    return message;
}

#endif // CERSAR_CRYPT_H
