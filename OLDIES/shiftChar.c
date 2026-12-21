#include <stdio.h>

int main()
{
    char c;
    int shift;
    scanf("%d %c",&shift,&c);
    printf("%c %c",(c + shift -32), (c + shift));
return 0;
}