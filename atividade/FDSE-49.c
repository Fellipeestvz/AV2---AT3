#include <stdio.h>

int main() {

    int senha;

    printf("\n**********************");
    printf("\n* Aluno: Fellipe dos Santos Esteves - RA 0028221 *");
    printf("\n* Programa FDSE-49 - Senha                      *");
    printf("\n**********************\n");

    do {

        printf("Digite a senha: ");
        scanf("%d", &senha);

        if(senha != 1111)
            printf("Senha incorreta!\n");

    } while(senha != 1111);

    printf("Acesso liberado!");

    return 0;
}
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   


