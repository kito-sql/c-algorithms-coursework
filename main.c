#include <stdio.h>

// Factorielle
int fact(int n){
    if(n == 0)
        return 1;
    return n * fact(n - 1);
}

// Conversion en binaire (récursive)
int binary(int n, int i){
    if(n == 0)
        return 0;
    return (n % 2) * i + binary(n / 2, i * 10);
}

// Fibonacci
int fib(int n) {
    if (n <= 1)
        return n;
    return fib(n - 1) + fib(n - 2);
}

// Puissance
int puissance(int a, int n) {
    if (n == 0) return 1;
    return a * puissance(a, n - 1);
}

// Somme des chiffres
int somme(int n) {
    if (n == 0) return 0;
    return (n % 10) + somme(n / 10);
}

int main() {
    int choix;
    int n, i, a;

    do {
        printf("\n --- MENU --- \n");
        printf("1. Factorielle\n");
        printf("2. Conversion en binaire\n");
        printf("3. Suite Fibonacci\n");
        printf("4. Puissance\n");
        printf("5. Somme des chiffres\n");
        printf("6. Quitter\n");
        printf("Votre choix : ");
        scanf("%d", &choix);

        switch (choix) {

            case 1:
                printf("Donner un entier : ");
                scanf("%d", &n);
                while (n < 0) {
                    printf("Entier positif svp : ");
                    scanf("%d", &n);
                }
                printf("Factorielle = %d\n", fact(n));
                break;

            case 2:
                printf("Donner un entier : ");
                scanf("%d", &n);
                while (n < 0) {
                    printf("Entier positif svp : ");
                    scanf("%d", &n);
                }
                printf("Binaire = %d\n", binary(n, 1));
                break;

            case 3:
                printf("Donner n : ");
                scanf("%d", &n);
                printf("Fibonacci(%d) = %d\n", n, fib(n));
                break;

            case 4:
                printf("Base (a) : ");
                scanf("%d", &a);
                printf("Puissance (n) : ");
                scanf("%d", &n);
                while (n < 0) {
                    printf("Puissance positive svp : ");
                    scanf("%d", &n);
                }
                printf("Résultat = %d\n", puissance(a, n));
                break;

            case 5:
                printf("Donner un entier : ");
                scanf("%d", &n);
                printf("Somme des chiffres = %d\n", somme(n));
                break;

            case 6:
                printf("Bye 👋\n");
                break;

            default:
                printf("Choix invalide, réessayez.\n");
        }

    } while (choix != 6);

    return 0;
}
