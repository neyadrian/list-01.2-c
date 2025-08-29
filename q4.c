/*(use vetor) Escreva um programa em C que leia 10 números inteiros e determine:
- Quantos são positivos
- Quantos são negativos
- Quantos são pares*/

#include <stdio.h>

int main(){

    int num[10];
    int pos = 0, neg = 0, pares = 0, i;

    for(i = 0; i < 10; i++) {
        printf("Digite o %d numero: ", i + 1);
        scanf("%d", &num[i]);

        if(num[i] > 0) {
            pos++;
        } else {
            neg++;
        }

        if(num[i] % 2 == 0){
            pares++;
        }
    }

    printf("Quant. de numeros positivos: %d\n", pos);
    printf("Quant. de numeros negativos: %d\n", neg);
    printf("Quant. de numeros pares: %d\n", pares);

    return 0;
}