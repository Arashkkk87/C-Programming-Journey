#include <stdio.h>

int main()
{
    int n, x1, x2, x3, q1, q2, result;
    printf("Enter 3 digit number : ");
    scanf("%d",&n);printf("\n");
    
    if ( ( n < 100 ) || ( n > 999 ) ){
            printf("WRONG NUMBER!!!");
            return -1;
    }
    x1 = n / 100;
    x2 = (n / 10)%10;
    x3 = n % 10;

    q1 = 100;
    q2 = 10;

    if ( x3 ==0 ){
        q1*=10;
        q2*=10;
    }
    if ( x2 == 0){
        q1*=10;
    }
    result = x1*q1 +x2*q2 + x3;
    printf(" :%d\n\n",result);

    printf("%d %d %d %d %d",x1,x2,x3,q1,q2);
return 0;
}