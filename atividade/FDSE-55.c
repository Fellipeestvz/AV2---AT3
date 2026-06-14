#include <stdio.h>

int main() {

    int numero;
    int maior = 0;

    printf("\n**********************");
    printf("\n* Aluno: Fellipe dos Santos Esteves - RA 0028221 *");
    printf("\n* Programa FDSE-55 - Maior Numero               *");
    printf("\n**********************\n");

    do {

        printf("Digite um numero (negativo para sair): ");
        scanf("%d", &numero);

        if(numero > maior)
            maior = numero;

    } while(numero >= 0);

    printf("Maior numero digitado: %d", maior);

    return 0;
}
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   


