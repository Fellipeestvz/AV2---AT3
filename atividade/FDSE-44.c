#include <stdio.h>

int main() {

    int numero;
    int contador = 0;

    printf("\n**********************");
    printf("\n* Aluno: Fellipe dos Santos Esteves - RA 0028221 *");
    printf("\n* Programa FDSE-44 - Contar Digitos             *");
    printf("\n**********************\n");

    printf("Digite um numero positivo: ");
    scanf("%d", &numero);

    while(numero > 0) {

        contador++;
        numero /= 10;
    }

    printf("Quantidade de digitos: %d", contador);

    return 0;
}
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   


