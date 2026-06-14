#include <stdio.h>

int main() {

    int pedido;

    printf("\n**********************");
    printf("\n* Aluno: Fellipe dos Santos Esteves - RA 0028221 *");
    printf("\n* Programa FDSE-16 - Multiplo de 3 e/ou 5        *");
    printf("\n**********************\n");

    printf("Digite o numero do pedido: ");
    scanf("%d", &pedido);

    if(pedido % 3 == 0 && pedido % 5 == 0)
        printf("Ganhou refrigerante e sobremesa");
    else if(pedido % 3 == 0)
        printf("Ganhou refrigerante");
    else if(pedido % 5 == 0)
        printf("Ganhou sobremesa");
    else
        printf("Nao ganhou premio");

    return 0;
}
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   


