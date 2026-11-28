#include <stdio.h>
int main(){
    float program, tax, total;
    printf("Input number of program coding: ");
    scanf("%f", &program);
    tax = (20000.0 + program * 1500.0) * 0.03;
    total = (20000.0 + program * 1500.0) - tax;

    // Output
    printf("::::::::::Programmer salary of the month::::::::::\n");
    printf("Monthly salary: 20000 Bath\n");
    printf("Number of program coding: %.f programs\n", program);
    printf("Tax 3%%: %.2f Bath\n", tax);
    printf("==========Total Salary is %.2f Bath==========", total);
    return 0;
}