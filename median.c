
#include <stdio.h>
#include <stdlib.h>

// Fonction pour comparer deux éléments
int compare(const void *a, const void *b) {
    return (*(int*)a - *(int*)b);
}

// Programme principal pour trouver la médiane
int main() {
    int n, i;
    printf("Entrez la taille du tableau: ");
    scanf("%d", &n);

    int arr[n];
    printf("Entrez les éléments du tableau: \n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Tri du tableau
    qsort(arr, n, sizeof(int), compare);

    float median;
    if(n % 2 == 0) {
        median = (arr[n/2 - 1] + arr[n/2]) / 2.0;
    } else {
        median = arr[n/2];
    }

    printf("La médiane est: %.2f\n", median);
    return 0;
}
