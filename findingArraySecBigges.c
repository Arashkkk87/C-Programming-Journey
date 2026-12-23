#include <stdio.h>
// finding arrays second biggest number
int main(void){
    int N, max, secB, i = 0;
    printf("How many numbers do you want to check ? :  ");
    scanf("%d", &N);
    int arra[N];
    printf(": ");
    scanf("%d", &arra[0]);
    printf("\n");
    max = secB = arra[0];
    do {
        i++;
        printf(" :");
        scanf("%d", &arra[i]);
        if ( arra[i] > secB || i == 1 ){
            if ( arra[i] > max) {
                secB = max;
                max = arra[i];
            } else secB = arra[i];
        }
    } while (i < N - 1);
    printf("%d is the second biggest number", secB);
return 0;
}