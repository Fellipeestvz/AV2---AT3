#include <stdio.h>

int main() {

    printf("\n**********************");
    printf("\n* Aluno: Fellipe dos Santos Esteves - RA 0028221 *");
    printf("\n* Programa FDSE-14 *");
    printf("\n**********************\n");

float a, b, c;

    printf("\n**********************");
    printf("\n* Aluno: Fellipe dos Santos Esteves - RA 0028221 *");
    printf("\n* Programa FDSE-14 - Tipo de Triangulo           *");
    printf("\n**********************\n");

    printf("Digite o primeiro lado: ");
    scanf("%f", &a);

    printf("Digite o segundo lado: ");
    scanf("%f", &b);

    printf("Digite o terceiro lado: ");
    scanf("%f", &c);

    if(a == b && b == c)
        printf("Triangulo Equilatero");
    else if(a == b || a == c || b == c)
        printf("Triangulo Isosceles");
    else
        printf("Triangulo Escaleno");
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
    return 0;
}
