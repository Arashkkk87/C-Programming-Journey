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
        if (((n - i - 1) < 0) || ((m - i - 1) < 0)){
            if (A[n - i - 1] < 0){
                SUM[i] = B[m - i - 1];
                break;

            } else {
                SUM[i] = A[n - i - 1];
                break;
            }
        }
        
        if ( A[n - i - 1] + B[ m - i - 1] < 10) {
            SUM[i] = A[n - i - 1] + B[ m - i - 1];
        }
        if ( A[n - i - 1] + B[ m - i - 1] >= 10) {
            SUM[i + def] += 1;
            SUM[i] = A[n - i - 1] + B[ m - i - 1] - 10;
        }
    }
    lenght = sizeof(SUM)/sizeof(SUM[0]);
    for (int i = 0; i < (lenght)/2; i++){
        SUM[i] += SUM[lenght - i - 1];
        SUM[lenght - i - 1] = SUM[i] - SUM[lenght - i - 1];
        SUM[i] -= SUM[lenght - i - 1];
    }
    if ( SUM[0] == 0){
        int i = 0;
        while(SUM[i] == 0){
            i++;
        }
        int j;
        j = i;
        for (int i = j; i < lenght; i++) printf("%d",SUM[i]);

    } else {
        for (int i = 0; i < lenght; i++) printf("%d",SUM[i]);
    }
return 0;
}