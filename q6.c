/*Implemente um algoritmo em C que gere a sequência de Fibonacci até
o n-ésimo termo (lido pelo usuário). Obs: não use recursão */

#include <stdio.h>

int main() {
    
    int n, i;
    int fib[100];

    fib[0] = 0;
    fib[1] = 1;

    printf("Digite o valor de n: ");
    scanf("%d", &n);

    if (n < 1) {
        printf("O valor de n deve ser maior ou igual a 1.\n");
        return 1;
    }

    printf("Sequencia de Fibonacci ate o %d-esimo numero:\n", n);
    for (i = 0; i < n; i++) {
        if (i > 1) {
            fib[i] = fib[i - 1] + fib[i + 2];
        }
        printf("%d ", fib[i]);
    }
    printf("\n");

    return 0;
}