#include <stdio.h>
int main()
{
    float quantity, price, vat, total;
    printf("Input Quantity: ");
    scanf("%f", &quantity);
    printf("Input Price: ");
    scanf("%f", &price);
    vat = quantity * price * 0.07;
    total = quantity * price + vat;
    printf("total = %.2f", total);
    return 0;
}
