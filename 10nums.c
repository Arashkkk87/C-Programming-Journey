#include <stdio.h>
//this program calculates avr of 10 numbers
int main(void)
{
    int n,i;
    double sum = 0.0;
    for ( i = 0 ; i < 10 ; i++){
        printf("...  :\t");
        if( scanf("%d",&n) != 1 ){
            printf("try again(invalid input!!!) \n");
            i--;
            while( getc(stdin) != '\n');
        } else {
            printf("\n");
            sum += n;
        }
       
    }
    printf("Average is %0.3lf",sum/10);
return 0;
}