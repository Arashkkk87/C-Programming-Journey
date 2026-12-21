#include <stdio.h>

int main(void)
{
    int num,pos = 0, neg = 0;
    printf(" Enter 0 to exit : ");
    scanf("%d", &num);
    do {
        if ( num > 0 ) {
            pos++;
        } else neg++;
        printf(" :\t");
        scanf("%d", &num);
        printf("\n");

    }   while ( num != 0 );
    printf("Positive numbers : %d\tNegative numbers : %d", pos, neg);
return 0;
}