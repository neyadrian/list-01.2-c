/*Escreva um programa completo em C que receba uma string e imprima a
mesma invertida, sem usar bibliotecas adicionais.*/

#include <stdio.h>

int main() {

    char str[100];
    int i, tamanho = 0;

    printf("Digite uma palavra: ");
    scanf("%s", str);

    while (str[tamanho] != '\0') {
        tamanho++;
    }

    printf("Palavra invertida: ");
    for (i = tamanho - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }

    printf("\n");
    
    return 0;
}
