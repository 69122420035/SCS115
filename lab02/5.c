#include <stdio.h>
int main(){
    int i=10, j=2, k=5, x=4, y=5;
    printf("Each test is made with i=10, j=2, k=5, x=4 and y=5\n");
    printf("i+j*k = %d\n", i+j*k);
    printf("(i+j)*k = %d\n", (i+j)*k);
    printf("i+(j*k)= %d\n", i+(j*k));

    printf("x*y+i/9*k-8 = %d\n", x*y+i/9*k-8);
    printf("y*(i-x) = %d\n", y*(i-x));
    printf("x+y*2-k = %d\n", x+y*2-k);
    printf("x+i/k = %d\n", x+i/k);
    return 0;
}