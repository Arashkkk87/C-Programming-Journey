#include <stdio.h>

int main(void)
{
    int count,n,i = 1;
    double avr,sum = 0.0;
    printf("Please Enter the count of students : ");
    scanf("%d", &count);

    while ( i <= count ){
        printf("Enter %d-th students grade : ",i);
        scanf("%d", &n);
        printf("\n");
        sum+=n;
        i++;
    }
    avr = ((double)sum) / count;
    printf("\n");
    printf("CLASS AVRAGE IS : %0.4LF",avr);
return 0;
}