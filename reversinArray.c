#include <stdio.h>
//this program reverses an array
int main(void){
    int N;
    scanf("%d", &N);
    int array[N],i;
    for ( i = 0; i < N; i++){
        printf(": ");
        scanf("%d", &array[i]);
        printf("\n");
    }
    for ( i = 0; i < (N/2); i++){
        array[i] += array[N - i - 1];
        array[N - i - 1] = array[i] - array[N - i - 1];
        array[i] -= array[N - i - 1];
    }
    for ( i = 0; i < N; i++){
        printf("%d", array[i]);
    }
return 0;
    
}