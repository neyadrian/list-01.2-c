/*Escreva uma função chamada troca que troca os valores dos parâmetros recebidos. Sua assinatura deve ser:
void troca(float *a, float *b); */

#include <stdio.h>

void troca(float *a, float *b) {
    float temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

int main() {

    float x, y;

    printf("Digite o valor para x: ");
    scanf("%f", &x);
    printf("Digite o valor para y: ");
    scanf("%f", &y);

    printf("Antes da troca: x = %.1f, y = %.1f\n", x, y);
    troca(&x, &y);
    printf("Depois da troca: x = %.1f, y = %.1f\n", x, y);

    return 0;
}