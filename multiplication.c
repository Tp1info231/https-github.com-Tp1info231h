#include <stdio.h>


int add(int x, int y) {
    int result = x;
    for (int i = 0; i < y; i++) {
        result = result + 1; 
    }
    return result;
}

int multiply(int a, int b) {
    int result = 0;
    for (int i = 0; i < b; i++) {
        result = add(result, a); // ajoute a à result
    }
    return result;
}

int main() {
    int a, b;
    printf("Entrer deux entiers positifs a et b : ");
    scanf("%d %d", &a, &b);

    if (a <= 0 || b <= 0) {
        printf("Erreur : a et b doivent être > 0\n");
    } else {
        int produit = multiply(a, b);
        printf("%d x %d = %d\n", a, b, produit);
    }
    return 0;
}
