#include <stdio.h>
int main(){
    int minute;
    printf("Enter minutes: ");
    scanf("%d", &minute);
    printf("%d minutes = %d seconds.", minute, minute*60);
}