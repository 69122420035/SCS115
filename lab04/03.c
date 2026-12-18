#include <stdio.h>
int main(){
    int A, B, max;
    printf("Input A, B: ");
    scanf("%d %d", &A, &B);
    if(A>B)
        max = A;
    else
        max = B;
    printf("Max = %d", max);
    return 0;
}