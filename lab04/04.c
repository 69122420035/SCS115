#include <stdio.h>
int main(){
    int num;
    printf("Input number: ");
    scanf("%d", &num);
    
    if (num<=100) {
        if(num%2 == 0)
            printf("%d", num*num);
        else
            printf("%d", num*num*num);
    }
    return 0;
}
