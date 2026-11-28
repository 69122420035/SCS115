#include <stdio.h>
int main(){
    int a=1, b=2, c=3, d=4, e=5, f=6;
    printf("%d\n", a+b/c*d%e-f);
    printf("%d\n", (f-e)*(c/a));
    printf("%d\n", a*d/a+e/b);
    printf("%d\n", a-b*c/d+e%f);
    printf("%d\n", a*b+c-a%c+c/a);
    printf("%d\n", (a*(b+c))-(a%(c+c))/a);
    printf("%d\n", 6*2/(2+1*2/3)+8*(8/4));
}