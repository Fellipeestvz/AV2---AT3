#include <stdio.h>

int main() {

    int numero;
    int soma = 0;

    printf("\n**********************");
    printf("\n* Aluno: Fellipe dos Santos Esteves - RA 0028221 *");
    printf("\n* Programa FDSE-52 - Soma Ate Multiplo de 10    *");
    printf("\n**********************\n");

    do {

        printf("Digite um numero: ");
        scanf("%d", &numero);

        soma += numero;

    } while(numero % 10 != 0);

    printf("Soma total = %d", soma);

    return 0;
}
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   


