#include <stdio.h>

int main() {

    float media;

    printf("\n**********************");
    printf("\n* Aluno: Fellipe dos Santos Esteves - RA 0028221 *");
    printf("\n* Programa FDSE-25 - Notas e Aprovacao           *");
    printf("\n**********************\n");

    printf("Digite a media: ");
    scanf("%f", &media);

    if(media >= 7)
        printf("Aprovado");
    else if(media >= 5)
        printf("Recuperacao");
    else
        printf("Reprovado");

    return 0;
}
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   


