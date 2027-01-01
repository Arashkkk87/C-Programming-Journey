#include <stdio.h>
//Finding armStrong numbers under 1,000,000
// Armstrong numbers are numbers equal to the sum of their digits, each raised to the power of the number of digits.
//
int armStrong (int n);

int main(void){
    int n;
    printf("Enter your number so i can check if its armStrong! : ");
    scanf("%d", &n);
    printf("\n");
    if( armStrong(n) ){
        printf("ITS ARMSTRONG!!!!!");
        return 0;
    } else {
        printf("Nope!");
        return 0;
    }  
}

//armStrong function
int armStrong(int n)
{
    if (n < 0 || n >= 1000000) return 0;
    int sum = 0, temp = n, i = 0;
    if (n / 10 == 0) i = 1;
    else if (n / 100 == 0) i = 2;
    else if (n / 1000 == 0) i = 3;
    else if (n / 10000 == 0) i = 4;
    else if (n / 100000 == 0) i = 5;
    else i = 6;

    while (temp>0){
        int powi = 1;
        for (int j = 1; j <= i; j++){
            powi*=temp%10;
        }
        temp/=10;
        sum+=powi;
    }
    if (sum == n) return 1;
return 0;

}