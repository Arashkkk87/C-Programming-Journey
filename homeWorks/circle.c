#include <stdio.h>
//draws a circle
int main(void)
{
    int n;
    scanf("%d", &n);
    for (int i = 0; i < (n); i++){
        for (int j = 0; j < (n - i); j++) printf("*");
        for (int k = 0; k < ( 2 * i ); k++) printf(" ");
        for (int j = 0; j < (n - i); j++) printf("*");
        printf("\n");
    }
    for (int i = n - 1; i >= (0); i--){
        for (int j = 0; j < (n - i); j++) printf("*");
        for (int k = 0; k < ( 2 * i ); k++) printf(" ");
        for (int j = 0; j < (n - i); j++) printf("*");
        printf("\n");
    }
return 0;
}