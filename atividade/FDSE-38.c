#include <stdio.h>

int main() {

    int senha;

    printf("\n**********************");
    printf("\n* Aluno: Fellipe dos Santos Esteves - RA 0028221 *");
    printf("\n* Programa FDSE-38 - Senha Correta              *");
    printf("\n**********************\n");

    while(1) {

        printf("Digite a senha: ");
        scanf("%d", &senha);

        if(senha == 1234)
            break;

        printf("Senha incorreta!\n");
    }

    printf("Acesso liberado!");

    return 0;
}
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   


