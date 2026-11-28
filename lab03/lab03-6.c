#include <stdio.h>
int main(){
    char name[20];
    int year;
    printf("Enter Name ");
    scanf("%s", &name);
    printf("Enter Birth of Year ");
    scanf("%d", &year);
    printf("%s is %d years old.", name, 2569-year);
    return 0;
}