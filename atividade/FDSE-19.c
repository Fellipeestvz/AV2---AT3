#include <stdio.h>

int main() {

    int a, b, c, aux;

    printf("\n**********************");
    printf("\n* Aluno: Fellipe dos Santos Esteves - RA 0028221 *");
    printf("\n* Programa FDSE-19 - Ordem Crescente             *");
    printf("\n**********************\n");

    printf("Digite tres numeros: ");
    scanf("%d%d%d", &a, &b, &c);

    if(a > b){ aux = a; a = b; b = aux; }
    if(a > c){ aux = a; a = c; c = aux; }
    if(b > c){ aux = b; b = c; c = aux; }

    printf("%d %d %d", a, b, c);

    return 0;
}
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   


