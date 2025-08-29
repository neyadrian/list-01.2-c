/* Crie uma função recursiva que receba um número n e retorne o n-ésimo termo da sequência de Fibonacci. */

#include <stdio.h>

int fibonacci(int n) {
    if (n == 0) {
        return 0;
    } else if (n == 1) {
        return 1;
    } else {
        return fibonacci(n - 1) + fibonacci(n - 2);
    }
}

int main() {
    int numero;

    printf("Digite um numero inteiro: ");
    scanf("%d", &numero);

    printf("O %d-esimo termo da sequencia de Fibonacci e: %d\n", numero, fibonacci(numero));

    return 0;
}