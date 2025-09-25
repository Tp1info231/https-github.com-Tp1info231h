#include <stdio.h>

#define TAILLE 8   

int main() {
    int tab[TAILLE], i, x;

    printf("=== Saisie du tableau (%d elements) ===\n", TAILLE);
    for (i = 0; i < TAILLE; i++) {
        printf("Entrez l'element %d : ", i + 1);
        scanf("%d", &tab[i]);
    }

    printf("\nTableau saisi : ");
    for (i = 0; i < TAILLE; i++) {
        printf("%d ", tab[i]);
    }
    printf("\n");

    printf("\nEntrez l'element a rechercher : ");
    scanf("%d", &x);

    i = 0;
    while (i < TAILLE && tab[i] != x) {
        i++;
    }

    if (i < TAILLE) {
        printf("\n Element %d trouve a la position tab[%d] (rang %d)\n", x, i, i + 1);
    } else {
        printf("\n Element %d non trouve dans le tableau\n", x);
    }

    return 0;
}
