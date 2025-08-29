/*Escreva uma função recursiva que retorne a soma dos n primeiros números naturais (de 1 até n).
Entrada: 4  
Saída: 10  // 1 + 2 + 3 + 4*/

#include <stdio.h>

int soma_naturais(int n) {
    if (n == 0) {
        return 0;
    } else {
        return n + soma_naturais(n - 1);
    }
}

int main() {
    int numero;

    printf("Digite um numero inteiro: ");
    scanf("%d", &numero);

    printf("A soma dos %d primeiros numeros naturais e: %d\n", numero, soma_naturais(numero));

    return 0;
}