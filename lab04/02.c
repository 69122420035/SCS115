#include <stdio.h>
int main(){
    int income, tax;
    printf("Input income: ");
    scanf("%d", &income);
    if(income >= 30000)
        tax = 5000;
    else
        tax = 3000;
    printf("Total income: %d", income-tax);
    return 0;
}