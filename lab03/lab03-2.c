#include <stdio.h>
int main() {
    int a=5, b=10, c=3;
    printf("%d\n", (a+b/3)>10);
    printf("%d\n", (a*c>b&&b*a/c));
    printf("%d\n", a>=10||b>=10&&c*a>=10);
    printf("%d\n", !(a<b)&&(a>c)||!(c>b));
    return 0;
}