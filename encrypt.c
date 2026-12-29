#include <stdio.h>
#include <ctype.h>
#include <string.h>
void encrypt(char text[], int key);
void decrypt(char text[], int key);
int main()
{
    char message[200];
    int key;
    int choice;
    printf("Enter the original text:");
    fgets(message, sizeof(message), stdin);
    message[strcspn(message, "\n")] = '\0';

    printf("Enter the Shift Key: ");
    scanf("%d", &key);
    key = key % 26;

    printf("\nWhat do you want to perform:\n1. Encryption\n2. Decryption \n");
    scanf("%d", &choice);
    switch (choice)
    {
    case 1:
        encrypt(message, key);
        printf("Encrypted message: %s\n", message);
        break;
    case 2:
        decrypt(message, key);
        printf("Decrypted Message: %s \n", message);
        break;
    default:
        printf("Thank you");
        return 0;
    }
    return 0;
}
void encrypt(char text[], int key)
{
    for (int i = 0; text[i] != '\0'; i++)
    {
        char ch = text[i];

        if (isupper(ch))
            text[i] = (ch - 'A' + key) % 26 + 'A';
        if (islower(ch))
            text[i] = (ch - 'a' + key) % 26 + 'a';
    }
}

void decrypt(char text[], int key)

{
    for (int i = 0; text[i] != '\0'; i++)
    {
        char ch = text[i];

        if (isupper(ch))
            text[i] = (ch - 'A' - key + 26) % 26 + 'A';
        if (islower(ch))
        {
            text[i] = (ch - 'a' - key + 26) % 26 + 'a';
        }
    }
}