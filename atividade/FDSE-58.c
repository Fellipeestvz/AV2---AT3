#include <stdio.h>

int main() {

    float num1, num2;
    char op;

    printf("\n**********************");
    printf("\n* Aluno: Fellipe dos Santos Esteves - RA 0028221 *");
    printf("\n* Programa FDSE-58 - Calculadora                *");
    printf("\n**********************\n");

    printf("Digite o primeiro numero: ");
    scanf("%f", &num1);

    printf("Digite a operacao (+ - * /): ");
    scanf(" %c", &op);

    printf("Digite o segundo numero: ");
    scanf("%f", &num2);

    switch(op) {

        case '+':
            printf("Resultado = %.2f", num1 + num2);
            break;

        case '-':
            printf("Resultado = %.2f", num1 - num2);
            break;

        case '*':
            printf("Resultado = %.2f", num1 * num2);
            break;

        case '/':
            if(num2 != 0)
                printf("Resultado = %.2f", num1 / num2);
            else
                printf("Divisao por zero nao permitida!");
            break;

        default:
            printf("Operacao matematica nao reconhecida");
    }

    return 0;
}
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   


