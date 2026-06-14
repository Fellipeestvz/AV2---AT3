#include <stdio.h>

int main() {

    int altCam, larCam, compCam;
    int altCx, larCx, compCx;
    int total;

    printf("\n**********************");
    printf("\n* Aluno: Fellipe dos Santos Esteves - RA 0028221 *");
    printf("\n* Programa FDSE-15 - Caixas no Caminhao          *");
    printf("\n**********************\n");

    printf("Altura do caminhao: ");
    scanf("%d", &altCam);

    printf("Largura do caminhao: ");
    scanf("%d", &larCam);

    printf("Comprimento do caminhao: ");
    scanf("%d", &compCam);

    printf("Altura da caixa: ");
    scanf("%d", &altCx);

    printf("Largura da caixa: ");
    scanf("%d", &larCx);

    printf("Comprimento da caixa: ");
    scanf("%d", &compCx);

    total = (altCam / altCx) *
            (larCam / larCx) *
            (compCam / compCx);

    printf("Quantidade de caixas: %d", total);

    return 0;
}
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   


