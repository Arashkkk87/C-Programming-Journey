#include <stdio.h>
//practicing arrays for first time

const int N = 10;
int main(void){
    int array[N],i;
    int max,min,sum = 0;

    for ( i = 0 ; i < N ; i++){
        printf(": ");
        scanf("%d", &array[i]);
        if (i == 0) max = min = array[i];
        sum += array[i];
        if (max < array[i]) max = array[i];
        if (min > array[i]) min = array[i];
        
    }
    printf("%d = Max\n%d = Min\n%d = sum", max, min, sum);
return 0;
}