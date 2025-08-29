/*Quais os valores do printf() abaixo:

int a,b,*c, *d, *f;
a = 4;
b = 3;
c = &a;
d = &b;
*c /= 2;
f = c;
c = d;
d = f;
printf(“%d %d”, *c, *d);

*/

#include <stdio.h>

int main() {
    int a, b, *c, *d, *f;

    a = 4;
    b = 3;
    c = &a;
    d = &b;
    *c /= 2;
    f = c;
    c = d;
    d = f;

    printf("%d %d\n", *c, *d);

    return 0;
}