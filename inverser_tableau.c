#include <stdio.h>

// 🔹 Fonction pour inverser un tableau en utilisant des pointeurs
void inverserTableau(int *tab, int n) {
    int *debut = tab;           // pointeur sur le début du tableau
    int *fin = tab + n - 1;     // pointeur sur la fin du tableau
    int temp;

    // Tant qu'on n'a pas parcouru la moitié du tableau
    while (debut < fin) {
        // échanger *debut et *fin
        temp = *debut;
        *debut = *fin;
        *fin = temp;

        // avancer et reculer les pointeurs
        debut++;
        fin--;
    }
}

int main() {
    int n, i;

    // Lire la taille du tableau
    printf("Entrez la taille du tableau : ");
    scanf("%d", &n);

    int tab[n];

    // Lire les éléments du tableau
    printf("Entrez les %d éléments du tableau :\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &tab[i]);
    }

    // Appel de la fonction d'inversion
    inverserTableau(tab, n);

    // Afficher le tableau inversé
    printf("Tableau inversé :\n");
    for (i = 0; i < n; i++) {
        printf("%d ", tab[i]);
    }

    printf("\n");
    return 0;
}
