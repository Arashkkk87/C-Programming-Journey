#include <stdio.h>
#include <stdbool.h>
// Finding second highest salary
int main(void)
{
    int n, inp, max, sec;
    bool found = false;
    scanf("%d", &n);
    for (int i = 0; i < n; i++){
        scanf("%d", &inp);
        if (i == 0) {
            max = inp;
            continue;
        }
        if (i == 1) {
            if (inp > max) {
                sec = max;
                max = inp;
                found = true;
            } else if (inp < max) {
                sec = inp;
                found = true;
                continue;
            }
        }
        if (!found && inp > max) {
            sec = max;
            max = inp;
            found = true;
        }
        if (!found && inp < max){
            sec = inp;
            found = true;
        }
        if (found && inp > sec){
            if (inp > max){
                sec = max;
                max = inp;
                found = true;
            } else if (inp < max) {
                sec = inp;
                found = true;
            }
        }
    }
    if (!found) {
        printf("null");
    } else {
        printf("%d", sec);
    }
    return 0;
}