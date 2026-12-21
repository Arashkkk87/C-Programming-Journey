#include <stdio.h>

int main(){
    int n1,n2,max;
    printf("Please enter your numbers :");
    scanf("%d %d",&n1,&n2);
    printf("\n");
    max = ( n1 > n2) ? n1 : n2;

    printf("%d IS the max",max);
return 0;
}