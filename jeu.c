# test-git
#include <stdio.h>

int main() {
    int choix;

    printf("=== MENU ===\n");
    printf("1. Dire bonjour\n");
    printf("2. Afficher un nombre\n");
    printf("3. Quitter\n");
    printf("Votre choix : ");
    scanf("%d", &choix);

    switch (choix) {
        case 1:
            printf("Bonjour !\n");
            break;
        case 2:
            printf("Le nombre est 42\n");
            break;
        case 3:
            printf("Au revoir !\n");
            break;
        default:
            printf("Choix invalide.\n");
    }

    return 0;
}

