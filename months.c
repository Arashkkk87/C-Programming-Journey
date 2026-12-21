#include <stdio.h>

int main()
{
    int mon;
    printf(":\t");
    scanf("%d",&mon);

    switch(mon){
        
        case 1:
        printf("j");
        break;
        case 2:
        printf("f");
        break;
        case 3:
        printf("m");
        break;
        case 4:
        printf("a");
        break;
        default:
        printf("wrong num");
        break;
    }
    
return 0;
}