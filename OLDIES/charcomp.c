#include <stdio.h>

int main()
{
    printf(":\t");
    char c = getchar();
    printf("\n");printf("You entered %c and its :",c);

    if ( ( c >= 'a' && c <= 'z') || ( c >= 'A' && c <= 'Z')){
            if (c >= 'a'){
                printf("lower case");
            }
            else{
                printf("upper case");
            }
    }
    else if ( (c >= '0') && (c <= '9')){
        printf("numeric");
    }
    else{
        printf("non of them");
    }
return 0;
}