#include <stdio.h>
//Calculating Yazdanic Sum
const int def = 3;
int main(void)
{
    int n, m, bigC, lenght;
    scanf("%d",&n);
    int A[n];
    for ( int i = 0; i < n; i++) scanf("%1d",&A[i]);
    scanf("%d",&m);
    int B[m];
    for ( int i = 0; i < m; i++) scanf("%1d",&B[i]);

    if ( m > n ) bigC = m;
    if ( m <= n ) bigC = n;
    int SUM[(bigC + def)];
    for (int i = 0; i < bigC + def; i++) SUM[i] = 0;

    for ( int i = 0; i < bigC; i++){
        if ( i < n ) SUM[i] += A[n - i - 1];
        if ( i < m ) SUM[i] += B[m - i - 1];

        if ( SUM[i] >= 10) {
            SUM[i + def] += 1;
            SUM[i] -= 10;
        }
    }

    lenght = sizeof(SUM)/sizeof(SUM[0]);
    for (int i = 0; i < (lenght)/2; i++){
        SUM[i] += SUM[lenght - i - 1];
        SUM[lenght - i - 1] = SUM[i] - SUM[lenght - i - 1];
        SUM[i] -= SUM[lenght - i - 1];
    }

    int i = 0;
    while (i < lenght && SUM[i] == 0) i++;

    if (i == lenght) printf("0");
    else {
        for (; i < lenght; i++) printf("%d",SUM[i]);
    }

return 0;
}