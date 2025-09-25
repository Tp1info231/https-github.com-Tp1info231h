#include <stdio.h>

int main() {
    int A[10][10], B[10][10], C[10][10];
    int i, j, n, m;

    // i et j sont des indices, m et n sont les dimensions 

    printf("nombre de ligne (max 10) :");
    scanf("%d", &n);
    printf("nombre de colonnes (max 10) :");
    scanf("%d", &m);

    // verification des dimensions 

    if (n <= 0 ||  n > 10 || m <= 0 || m > 10){
        printf("dimension invalides\n");

        return 1;   // on quitte le programme aved erreur 
    }

    // lecture de la matrice A
    
    printf("\nsaisir les elements de la marice A (%d × %d):\n", n, m);
    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            printf("A[%d][%d] = ", i, j);
            scanf("%d", &A[i][j]);
        }
    }

    // lecture de la matrice B

    printf("\nsaisir les elements de la mtriece B (%d × %d): \n", n, m);
    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            printf("B[%d][%d] = ", i, j);
            scanf("%d", &B[i][j]);
        }
    }

    // calcul de le somme C = A + B

    for( i = 0; i < n; i++) {
        for(j = 0; j < m; j++){
            C[i][j] = A[i][j] + B[i][j];
        }
    }

    // afficharge du resultat 

    printf("\nResultat de la somme A + B : \n");
    for( i = 0; i < n; i++) {
        for( j = 0; j < m; j++) {
            printf("%4d", C[i][j]);
        }
        printf("\n");
    }
    return 0; 
}