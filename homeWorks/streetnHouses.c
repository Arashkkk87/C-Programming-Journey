#include <stdio.h>
#include <stdlib.h>
//calculates biggest gap between numbers
int main(void)
{
    int n, input, previousInput, gap = 0;
    scanf("%d", &n);
    scanf(" %d", &previousInput);
    if ( n == 1 ){
        printf("0");
        return 0;
    }
    n--;
    do {
        scanf(" %d", &input);
        if ( abs( previousInput - input ) > gap) gap = abs ( previousInput - input );
        previousInput = input;
        n--;
    } while (n >= 1);
    printf("%d",gap);
return 0;
}