#include <stdio.h>

int main() {

    int n, i;
    long long fatorial = 1;

    printf("\n**********************");
    printf("\n* Aluno: Fellipe dos Santos Esteves - RA 0028221 *");
    printf("\n* Programa FDSE-30 - Fatorial                    *");
    printf("\n**********************\n");

    printf("Digite um numero: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
        fatorial *= i;

    printf("Fatorial = %lld", fatorial);

    return 0;
}
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   


