#include <stdio.h>

int main() {

    int ano;

    printf("\n**********************");
    printf("\n* Aluno: Fellipe dos Santos Esteves - RA 0028221 *");
    printf("\n* Programa FDSE-20 - Ano Bissexto                *");
    printf("\n**********************\n");

    printf("Digite o ano: ");
    scanf("%d", &ano);

    if((ano % 400 == 0) || (ano % 4 == 0 && ano % 100 != 0))
        printf("Ano bissexto");
    else
        printf("Ano nao bissexto");

    return 0;
}
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   


