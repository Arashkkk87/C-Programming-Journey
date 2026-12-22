#include <stdio.h>
//This program reads integers from the user and counts positive and negative numbers.
int main(void)
{
    printf("ENTER 0 TO SEE THE RESULTS\n");
    int sumP,sumN,i,posNum=0,n;
    sumP = sumN = i = 0;
    do {
    printf("Enter :\t");
    if ( scanf("%d", &n) != 1 ){
        printf("Invalid input!!!\tTry again!");
        int ch;
        while ( ((ch = getc(stdin)) != '\n') && ch != EOF );
    } else {
        if ( n > 0 ){
            sumP+=n;
            i++;
            posNum++;
        } else {
                sumN+=n;
                i++;
        }
    }
    
    } while ( (n != 0) && typeof(n) == int );
    printf("sum of positive numbers is : %d\nsum of negative numbers is : %d\nTotal numbers: %d\n", sumP, sumN, i - 1);
    printf("Total positive numbers : %d\nTotal negative numbers : %d", posNum, i - posNum - 1 );
return 0;
    
    
}