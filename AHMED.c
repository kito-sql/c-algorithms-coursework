#include <stdio.h>
#include <math.h>


/*====================================================
   FONCTIONS D’ORIGINE (inchangées)
====================================================*/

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


/*====================================================
   AJOUT : CALCUL SOLUTIONS POLYNÔMES (1–3 ordre)
====================================================*/
void solution_polynome() {
    int ordre;
    printf("Choisir ordre du polynome (1 / 2 / 3) : ");
    scanf("%d", &ordre);

    if (ordre == 1) {
        double a, b;
        printf("a*x + b = 0\n");
        printf("a = "); scanf("%lf", &a);
        printf("b = "); scanf("%lf", &b);

        if (a == 0) printf("❌ Pas de solution (a=0)\n");
        else printf("✅ Solution : x = %.4lf\n", -b/a);
    }

    else if (ordre == 2) {
        double a, b, c;
        printf("a*x^2 + b*x + c = 0\n");
        printf("a = "); scanf("%lf", &a);
        printf("b = "); scanf("%lf", &b);
        printf("c = "); scanf("%lf", &c);

        double d = b*b - 4*a*c;

        if (d > 0)
            printf("Deux solutions : x1=%.4lf, x2=%.4lf\n",
                   (-b + sqrt(d))/(2*a),
                   (-b - sqrt(d))/(2*a));

        else if (d == 0)
            printf("Solution unique : x = %.4lf\n", -b/(2*a));

        else
            printf("Solutions complexes : x = %.4lf ± %.4lfi\n",
                   -b/(2*a),
                   sqrt(-d)/(2*a));
    }

    else if (ordre == 3) {
        printf("⚠ Solutions exactes très longues.\n");
        printf("Utiliser méthode numérique (Newton-Raphson).\n");
    }

    else {
        printf("Ordre NON valide !\n");
    }
}


/*====================================================
   AJOUT : COMBINATOIRE (A, C, P)
====================================================*/
void combinatoire() {
    int choix, n, r;

    printf("\n-- COMBINATOIRE --\n");
    printf("1. Permutation P(n)\n");
    printf("2. Arrangement A(n,r)\n");
    printf("3. Combinaison C(n,r)\n");
    printf("Choix : ");
    scanf("%d", &choix);

    switch (choix) {
        case 1:
            printf("Entrer n : ");
            scanf("%d", &n);
            printf("P(%d) = %d\n", n, fact(n));
            break;

        case 2:
            printf("Entrer n et r : ");
            scanf("%d %d", &n, &r);
            printf("A(%d,%d) = %d\n", n, r, fact(n)/fact(n-r));
            break;

        case 3:
            printf("Entrer n et r : ");
            scanf("%d %d", &n, &r);
            printf("C(%d,%d) = %d\n", n, r, fact(n)/(fact(r)*fact(n-r)));
            break;

        default:
            printf("Choix invalide !\n");
    }
}


/*====================================================
   AJOUT : STABILITÉ ROUGH (1–4 ordre)
====================================================*/
void stabilite() {
    int ordre;
    printf("Entrer ordre du polynome (1 à 4) : ");
    scanf("%d", &ordre);

    if (ordre == 1) {
        double a1, a0;
        printf("a1*x + a0\n");
        scanf("%lf %lf", &a1, &a0);
        if (a1 > 0 && a0 > 0) printf("Stable\n");
        else printf("Instable\n");
    }

    else if (ordre == 2) {
        double a2, a1, a0;
        printf("a2*x^2 + a1*x + a0\n");
        scanf("%lf %lf %lf", &a2, &a1, &a0);
        if (a2>0 && a1>0 && a0>0) printf("Stable\n");
        else printf("Instable\n");
    }

    else if (ordre == 3) {
        double a3,a2,a1,a0;
        printf("a3 x^3 + a2 x^2 + a1 x + a0\n");
        scanf("%lf %lf %lf %lf",&a3,&a2,&a1,&a0);

        double d = a2*a1 - a3*a0;

        if (a3>0 && a2>0 && a1>0 && a0>0 && d>0)
            printf("Stable\n");
        else
            printf("Instable\n");
    }

    else if (ordre == 4) {
        double a4,a3,a2,a1,a0;
        printf("a4 x^4 + a3 x^3 + a2 x^2 + a1 x + a0\n");
        scanf("%lf %lf %lf %lf %lf",&a4,&a3,&a2,&a1,&a0);

        double b1 = (a3*a2 - a4*a1)/a3;
        double b2 = a0;
        double c1 = (b1*a1 - a3*b2)/b1;

        if (a4>0 && a3>0 && b1>0 && c1>0 && a0>0)
            printf("Stable\n");
        else
            printf("Instable\n");
    }

    else printf("Ordre NON permis.\n");
}


/*====================================================
   PROGRAMME PRINCIPAL
====================================================*/
int main() {

    int choix, n, i, a;

    do {
        printf("\n --- MENU --- \n");
        printf("1. Factorielle\n");
        printf("2. Conversion binaire\n");
        printf("3. Suite Fibonacci\n");
        printf("4. Puissance\n");
        printf("5. Somme des chiffres\n");
        printf("6. Menu Polynom / Routh / Combinatoire\n");
        printf("7. Quitter\n");
        printf("Votre choix : ");
        scanf("%d", &choix);

        switch (choix) {

            case 1:
                printf("Donner n : ");
                scanf("%d",&n);
                printf("Factorielle = %d\n", fact(n));
                break;

            case 2:
                printf("Donner n : ");
                scanf("%d",&n);
                printf("Binaire = %d\n", binary(n,1));
                break;

            case 3:
                printf("Donner n : ");
                scanf("%d",&n);
                printf("Fib(%d) = %d\n", n, fib(n));
                break;

            case 4:
                printf("Base a : "); scanf("%d",&a);
                printf("Puissance n : "); scanf("%d",&n);
                printf("Résultat = %d\n", puissance(a,n));
                break;

            case 5:
                printf("Donner n : "); scanf("%d",&n);
                printf("Somme = %d\n", somme(n));
                break;

            case 6: {
                int m;
                printf("\n--- SOUS MENU ---\n");
                printf("1. Vérifier stabilité (Routh)\n");
                printf("2. Combinatoire (A,C,P)\n");
                printf("3. Solutions polynôme (1–3 ordre)\n");
                printf("Votre choix : ");
                scanf("%d",&m);

                if (m==1) stabilite();
                else if (m==2) combinatoire();
                else if (m==3) solution_polynome();
                else printf("Choix invalide\n");
                break;
            }

            case 7:
                printf("Bye 👋\n");
                break;

            default:
                printf("Choix invalide !\n");
        }

    } while (choix != 7);

    return 0;
}
