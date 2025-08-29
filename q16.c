/*Escreva uma função recursiva que retorne a soma de um vetor.

Entrada: 1 2 3 4 5
Saída: 15*/

#include <stdio.h>

int soma_vetor(int vetor[], int tamanho) {
    if (tamanho == 0) {
        return 0;
    } else {
        return vetor[tamanho - 1] + soma_vetor(vetor, tamanho - 1);
    }
}

int main() {
    int vetor[100], tamanho, i;

    printf("Digite o tamanho do vetor: ");
    scanf("%d", &tamanho);

    printf("Digite os elementos do vetor: ");

    for(i = 0; i < tamanho; i++) {
        scanf("%d", &vetor[i]);
    }

    printf("A soma dos elementos do vetor e: %d\n", soma_vetor(vetor, tamanho));

    return 0;
}