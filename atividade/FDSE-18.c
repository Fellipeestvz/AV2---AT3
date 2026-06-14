#include <stdio.h>
#include <string.h>

int main() {

    char usuario[30];
    char senha[30];

    printf("\n**********************");
    printf("\n* Aluno: Fellipe dos Santos Esteves - RA 0028221 *");
    printf("\n* Programa FDSE-18 - Login Simples               *");
    printf("\n**********************\n");

    printf("Usuario: ");
    scanf("%s", usuario);

    printf("Senha: ");
    scanf("%s", senha);

    if(strcmp(usuario, "admin") == 0 &&
       strcmp(senha, "1234") == 0)
        printf("Acesso permitido");
    else
        printf("Acesso negado");

    return 0;
}
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   


