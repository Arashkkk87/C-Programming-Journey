#include <stdio.h>

int main()
{
    int n;
    scanf("%d",&n);
    int days,hours,minutes,sec;
    
    days = n /86400;
    hours = (n /3600) %24;
    minutes = (n /60) %60;
    sec = n %60;

    printf("%d %d %d %d",days,hours,minutes,sec);

return 0;
}