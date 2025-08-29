/*Escreva um programa que leia uma matriz 3x3 de inteiros e diga se ela é simétrica.*/

#include <stdio.h>

int main() {
    
    int matriz[3][3];
    int i, j, simetrica = 1;

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("Digite o valor para [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            if(matriz[i][j] != matriz[j][i]){
                simetrica = 0;
                break;
            }
        }
    }

    if (simetrica) {
        printf("A matriz e simetrica.\n");  
    } else {
        printf("A matriz nao e simetrica.\n");
    }
    
    return 0;
}