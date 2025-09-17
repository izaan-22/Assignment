#include <stdio.h>

int main(){
    int num;
    printf("Enter a number between 65 and 90 : ");
    scanf("%d", &num);
    if (num >= 65 && num <= 90){
        printf("%d =  %c\n",num,num);
    } else {
        printf("Number out of range! Please enter between 65 and 90.\n");
    }
    return 0;
}