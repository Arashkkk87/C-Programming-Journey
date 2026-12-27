#include <stdio.h>
//practcing functions with sloving factorial
long long int ffactorial(int n)
{
    long long int res = 1;
    if ( n < 0 ) {
        return 0;
    } else if ( n < 2 ) {
        return 1;
    } else {
        while ( n > 1 ){
            res *= n;
            n--;
        } return res;
    }
}

void main(void)
{
    int inp;
    printf(" : ");
    scanf("%d", &inp);

    printf("%lld", ffactorial(inp));
return;
//testing git

}