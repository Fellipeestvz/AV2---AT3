#include <stdio.h>

int main() {

    int opcao;

    printf("\n**********************");
    printf("\n* Aluno: Fellipe dos Santos Esteves - RA 0028221 *");
    printf("\n* Programa FDSE-48 - Menu com Saida             *");
    printf("\n**********************\n");

    do {

        printf("\n1 - Mensagem");
        printf("\n2 - Sair");
        printf("\nEscolha: ");
        scanf("%d", &opcao);

        if(opcao == 1)
            printf("Voce escolheu a mensagem!\n");

    } while(opcao != 2);

    return 0;
}
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   


