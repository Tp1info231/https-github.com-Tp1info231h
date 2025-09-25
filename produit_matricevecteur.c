#include <stdio.h>

int main() {
    int m, n; // m: nombre de lignes, n: nombre de colonnes
    int i,j;

    // lecture des dimensions
    printf("entrez le nombre de lignes de la matrice:");
    scanf("%d", &m);
    printf("entrez le nombre de colonnes de la matrice (et la taille du vecteur): ");
    scanf("%d",&n);

    // declaration des  structures
    double A[m] [n];  // matrice
    double x[n];      // vecteur
    double y[m] ;   //resultat (vecteur)

    //saisie de la matrice 
    printf("entrez les elements de la matrice A(%d * %d):\n", m, n);
    for (i = 0; i < m;  i++) {
        for (j = 0; j < n; j++) {
            scanf( "%lf", &A[i][j]);
        }
    }
     // saisie du vecteur
     printf("entrez les elements du vecteur x (taille %d):\n ", n);
     for (j = 0; j < n; j++ ) {
        scanf("%lf", &x[j]);
     }
      
     // calcul du produit y = A * x
     for (i = 0; i < m; i++) {
        y[i] = 0.0;
        for (j = 0; j < n; j++) {
            y[i] += A[i][j] * x[j];
        }
     }
      // affichage du resultat
      printf("le produit matrice-vecteur est: \n");
      for (i = 0; i < m; i++) {
        printf("%.2f\n", y[i]);
      }
      return 0;

}