#include <stdio.h>
/*this program will find minimum and maximum between 10 numbers
                line 15&16 is written by ai */
int main(void)
{
    int n,min,max,i;
    printf("Please enter a number :\t");
    if( scanf("%d",&n) != 1 ) return -1;
    printf("\n");
    max = min = n;
    for ( i = 1 ; i < 10 ; i++){
        printf("Please enter number :\t");
        if( scanf("%d",&n) != 1 ){
            printf("TRY AGAIN (INVALID INPUT!!!)");
            i--;
            int ch;
            while ((ch = getc(stdin)) != '\n' && ch != EOF);
        } else {
                printf("\n");
                if ( min > n ) min = n;
                if ( max < n ) max = n;
        }
        
    }
    printf("Maximum = %d\tMinimum = %d", max, min);
return 0;
}