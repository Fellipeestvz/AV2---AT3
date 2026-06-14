#include <stdio.h>

int main() {

    int num, i, divisores = 0;

    printf("\n**********************");
    printf("\n* Aluno: Fellipe dos Santos Esteves - RA 0028221 *");
    printf("\n* Programa FDSE-34 - Numero Primo                *");
    printf("\n**********************\n");

    printf("Digite um numero: ");
    scanf("%d", &num);

    for(i = 1; i <= num; i++) {
        if(num % i == 0)
            divisores++;
    }

    if(divisores == 2)
        printf("Numero primo");
    else
        printf("Numero nao primo");

    return 0;
}
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   


