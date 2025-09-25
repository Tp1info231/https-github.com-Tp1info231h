#include <stdio.h>
#include <stdbool.h>

bool estTrie(int tableau[], int taille) {
    for (int i = 0; i < taille - 1; i++) {
        if (tableau[i] > tableau[i + 1]) {
            return false; 
        }
    }
    return true; 
}

int main() {
    int tableau[100];
    int n;

    printf("Entrez la taille du tableau : ");
    scanf("%d", &n);

    if (n <= 0 || n > 100) {
        printf("Erreur : la taille doit être comprise entre 1 et 100.\n");
        return 1;
    }

    printf("Entrez les %d elements du tableau :\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &tableau[i]);
    }

    if (estTrie(tableau, n)) {
        printf(" Le tableau est trie en ordre croissant.\n");
    } else {
        printf("Le tableau n'est pas trie.\n");
    }

    return 0;
}
