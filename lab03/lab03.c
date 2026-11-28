#include <stdio.h>
int main(){
    printf("1.\n");
    int a = 5, b = 10, c = 15, d = 0;
    d = a + 5 * b;
    printf("d = %d\n", d);
    
    d = a + d*b;
    printf("d = %d\n", d);

    d=d/a*c;
    printf("d = %d\n", d);

    d=a+b*3/2-b/4+a%2+10;
    printf("d = %d\n", d);

    d=5;
    d += a+b%3;
    printf("d = %d\n", d);

    d %= b-3;
    printf("d = %d\n", d);

    d = a++ + b++ + 2;
    printf("d = %d ", d);
    printf("a = %d ", a);
    printf("b = %d\n", b);

    d = ++a;
    printf("d = %d ", d);
    printf("a = %d\n", a);

    d=b++/2*--a+2%2;
    printf("d = %d ", d);
    printf("a = %d ", a);
    printf("b = %d\n", b);

    a = b;
    printf("a = %d\n", a);
    b = d;
    printf("b = %d\n", b);
    d = a;
    printf("d = %d\n", d);

    printf("2.\n");
    
}