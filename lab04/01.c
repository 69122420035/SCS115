#include <stdio.h>
int main(){

    // int age;
    // printf("Please enter your age here:\n");
    // scanf("%d", &age);

    // if(age<18) {
    //     printf("You are minor.\n");
    //     printf("Not Eligible to Work");
    // } else {
    //     if(age>=18 && age<=60){
    //         printf("You are Eligible to Work \n");
    //         printf("Please fill in your details and apply\n");
    //     } else {
    //         printf("you are too old to work as per the Government rules\n");
    //         printf("Please Collect your pension!\n");
    //     }
    // }

    // int number;
    // printf("Input ");
    // scanf("%d", &number);
    // if (number%2 == 0)
    //     printf("even number");
    // else
    //     printf("odd number");
    
    int a=6, x=7, y=8, z=9;
    y = z-y;
    if(y>5||x<=7)
        a=y+1;
    else if (y>5)
        a = y-1;
    a = a%2;
    if(a%2 != 0)
        printf("hello");
    else
        printf("Bye");
    return 0;
}