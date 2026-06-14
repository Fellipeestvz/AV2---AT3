#include <stdio.h>

int main() {

    int numero, soma = 0;

    printf("\n**********************");
    printf("\n* Aluno: Fellipe dos Santos Esteves - RA 0028221 *");
    printf("\n* Programa FDSE-37 - Soma ate Zero              *");
    printf("\n**********************\n");

    do {
        printf("Digite um numero (0 para sair): ");
        scanf("%d", &numero);

        soma += numero;

    } while(numero != 0);

    printf("Soma total = %d", soma);

    return 0;
}
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   


