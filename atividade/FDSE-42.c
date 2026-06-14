#include <stdio.h>

int main() {

    int numero;
    int contador = 0;
    int i = 1;

    printf("\n**********************");
    printf("\n* Aluno: Fellipe dos Santos Esteves - RA 0028221 *");
    printf("\n* Programa FDSE-42 - Quantidade de Impares      *");
    printf("\n**********************\n");

    while(i <= 10) {

        printf("Digite um numero: ");
        scanf("%d", &numero);

        if(numero % 2 != 0)
            contador++;

        i++;
    }

    printf("Quantidade de impares: %d", contador);

    return 0;
}
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   


