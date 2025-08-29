/*Implemente uma função chamada eh_primo(int n) que retorna 1 se o número for
primoe 0 caso contrário. Use essa função em um main que leia um número e informe
se ele é primo.*/

#include <stdio.h>

int eh_primo(int n) {

    if(n <= 1) {
        return 0;
    }
    
    for(int i = 2; i * i <= n; i++) {
        if(n % i == 0) {
            return 0;
        }
    }

    return 1;
}

int main() {
    int numero;

    printf("Digite um numero: ");
    scanf("%d", &numero);

    if(eh_primo(numero)) {
        printf("%d e primo.\n", numero);
    } else {
        printf("%d nao e primo.\n", numero);
    }
    
    return 0;
}