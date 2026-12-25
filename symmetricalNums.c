#include <stdio.h>
//Finding symmetrical Numbers under One million
bool issymmetrical(int n);
int reverse(int n);

void main(void)
{
    for (int i = 10; i <= 1000000; i ++){
        if (issymmetrical(i)) printf("%d  ",i);
    }
}

bool issymmetrical(int n)
{
    if (n == reverse(n)) return true;
    if (n != reverse(n)) return false;
}

int revese(int n)
{
    int r = 0;

    while (n > 0)
    {
        r = r*10 + n%10;
        n/=10;
    }
    return r;
}