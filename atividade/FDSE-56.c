#include <stdio.h>

int main() {

    int opcao;

    printf("\n**********************");
    printf("\n* Aluno: Fellipe dos Santos Esteves - RA 0028221 *");
    printf("\n* Programa FDSE-56 - Menu Fast Food             *");
    printf("\n**********************\n");

    printf("1 - Combo Hamburguer + Batata + Refri\n");
    printf("2 - Combo Pizza Brotinho + Refri\n");
    printf("3 - Combo Salada + Suco Natural\n");
    printf("4 - Combo Balde de Frango + Molho\n");
    printf("Escolha uma opcao: ");
    scanf("%d", &opcao);

    switch(opcao) {

        case 1:
            printf("Combo Hamburguer + Batata + Refri - R$ 30,00");
            break;

        case 2:
            printf("Combo Pizza Brotinho + Refri - R$ 25,00");
            break;

        case 3:
            printf("Combo Salada + Suco Natural - R$ 22,00");
            break;

        case 4:
            printf("Combo Balde de Frango + Molho - R$ 35,00");
            break;

        default:
            printf("Opcao invalida! Escolha de 1 a 4.");
    }

    return 0;
}
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   


