#include <stdio.h>

int main(){
    int input;
    printf("\t : ");
    scanf("%d",&input);
    printf("\n");

    if (input>0){
        printf("The number is positive");
    } else if (input<0){
        printf("The number is negative");
    }
    else{
        printf("The number is 0");
    }

}