
#include <stdio.h>

int main() {
    int n, i;
    printf("Entrez la taille du tableau: ");
    scanf("%d", &n);

    int arr[n];
    printf("Entrez les éléments du tableau: \n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Tableau inversé: \n");
    for(i = n-1; i >= 0; i--) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
