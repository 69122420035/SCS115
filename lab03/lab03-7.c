#include <stdio.h>
int main(){
    char id[10], name[20];
    float price, quantity;
    printf("Input Procudt ID : ");
    scanf("%s", &id);
    printf("Input Procudt Name : ");
    scanf("%s", &name);
    printf("Input Unit Price : ");
    scanf("%f", &price);
    printf("Input Quantity : ");
    scanf("%f", &quantity);

    // Output
    printf(":::::::::::::::Details of the sale:::::::::::::::\n");
    printf("ID: %s  Product Name: %s  Unit Price: %.2f  Quantity: %.f\n", id, name, price, quantity);
    printf("=====Total Amount: %.2f Bath=====", price*quantity);

    return 0;
}