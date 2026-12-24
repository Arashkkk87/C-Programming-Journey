#include <stdio.h>
//finding biggest n in list which at least n numbers are bigger or equal whith n
int main(void)
{
    int n,s;
    scanf("%d", &n);
    int list[n], max;
    for (int i = 0; i < n; i++){
        scanf("%d", &list[i]);
        if ( i == 0 ) max = list[0];
        if ( list[i] > max ) max = list[i];
    }

    while ( max >= 0 ) {
        s = 0;
        for (int i = 0; i < n; i++){
            if ( max <= list[i]) s++;
        }
        if ( s >= max ) break;
        max--;
    }
    printf("%d", max);
return 0;
}