
#include <stdio.h>

int fact(int n){
    if(n == 0){
        return 1;
    }
    else{
        return n*fact(n-1);
    }
}

int binary(int n, int i){
    if(n == 0){
        return 0;
    }
    else{
        return (n%2)*i + binary(n/2, i*10);
    }
}

int fib(int n) {
    if (n <= 1)
        return n;            // f(0) = 0, f(1) = 1
    return fib(n - 1) + fib(n - 2);
}

int puissance(int a, int n) {
    if (n == 0) return 1;
    return a * puissance(a, n - 1);
}
int somme(int n) {
    if (n == 0) return 0;
    return (n % 10) + somme(n / 10);
}

int main() {
    int choix;
    int n,i,a;
    menu :
    printf(" --- MENU --- \n");
    printf("1. Factorielle\n");
    printf("2. Conversion en binaire \n");
    printf("3. Calculer le N-ieme terme du suite Fibonacci\n");
    printf("4. Puissance\n");
    printf("5. Somme des chiffres\n");
    printf("6. Quitter \n");
    
    scanf("%d",&choix);
    
        switch ( choix ) {
            case 1 : 
                printf("Donner un entier:");
                scanf("%d",&n);
                while ( n < 0 ){
                    printf("Donner un entier:");
                        scanf("%d",&n);
                    }
                int res = fact(n);
                printf("Le factorielle de %d est égale à %d\n",n ,res);
                goto menu;
            case 2 :
                 printf("Donner un entier:");
                scanf("%d",&n);
                while ( n < 0 ){
                printf("Donner un entier:");
                 scanf("%d",&n);
                    }
                int resb = binary(n, 1);
                printf("La conversion en binaire de %d est %d\n", n , resb);
                goto menu;
            case 3 :
               // fib();
                printf("Entrez un nombre : ");
                scanf("%d", &n);

                printf("fibonacci(%d) = %d\n", n, fib(n));
                goto menu ;
            case 4:
                printf("Donner un entier:"); //a
                scanf("%d",&a);
                printf("Donner sa puissance:");// a^n
                scanf("%d",&n);
                while ( n < 0 ){
                printf("Donner sa puissance:");// a^n
                scanf("%d",&n);
                    }
                
                printf("resultat: %d\n", puissance(a, n));
                    goto menu ;
            case 5:
                printf("Entrez un nombre: ");
                scanf("%d", &n);
                printf("Somme des chiffres = %d\n", somme(n));
                goto menu ;
            
            case 6:
                printf("Bye \n");
                break;
            default:
                    printf("choix invalide\n");
                    break;
                
     
         
        
    }
    return 0;
}