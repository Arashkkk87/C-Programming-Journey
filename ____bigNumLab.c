#include <stdio.h>
/*MY ACTUAL FIRST BIG PROGRAM WHICH FORCED ME TO USE MY PEN
        INCLUDES AN ANALYZER & A SMALL CALCULATOR THANKSSSS  :) */

// VERSION 1.0

int main(void){
    int decesion;  
   
    do {
        printf("================================================================================\n\t\t\t\tBIG NUM LAB\n\n\n");
        printf("1.NUMBER ANALYSIS\n2.CALCULATOR\n3.EXIT\n\t:\t"); 
        int check;
        check = ((scanf("%d", &decesion))) == 1;
        if ( check == 1 && decesion < 4 && decesion > 0){
            if (decesion == 1){
                printf("THIS IS NUMBER ANALYSIS PART\tTell me how many number you'd like to analysis : ");
                int n;
                if ((scanf("%d", &n) == 1 ) && n > 0 ){
                    int min, max,input,i;
                    int sum = 0, sumPos = 0, posCount = 0, negCount = 0, evenCount = 0;
                    for(i = 1; i <= n; i++){
                        printf("\n: ");
                        scanf("%d", &input);
                        if ( i == 1 ) min = max = input;
                        if ( min > input) min = input;
                        if ( max < input) max = input;
                        sum += input;
                        if ( input > 0 ){
                            sumPos += input;
                            posCount++;
                        } else if ( input < 0) negCount ++;
                        if ( input % 2 == 0 ) evenCount ++;
                    }
                printf("\nTOTAL NUMBERS : %d\nTOTAL SUM : %d\nMINIMUM : %d\nMAXIMUM : %d\n", n, sum, min, max);
                printf("POITIVE NUMBER COUNT : %d\nNEGATIVE NUMBER COUNT : %d\nZERO COUNT : %d\n", posCount, negCount, n - posCount - negCount);
                printf("SUM OF POSITIVE NUMBERS : %d\nSUM OF NEGATIVE NUMBERS : %d\n", sumPos, sum - sumPos);
                printf("COUNT OF EVEN NUMBERS : %d\nCOUNT OF ODD NUMBERS : %d\n", evenCount, n - evenCount);
                  }
                }
            } else if ( decesion == 2) {
                printf("THIS IS CALCULATOR\n");
                int a,b;
                char oper;
                do {
                    printf("Enter firsit number : \n");
                    scanf("%d" ,&a);
                    printf("Enter operator : \n");
                    getc(stdin);
                    oper = getc(stdin);
                    printf("Enter second number : \n");
                    scanf("%d" ,&b);
                    if (b == 0 && oper == '/') printf("CANT DIVIDE BY ZERO!");
                } while (b == 0 && oper == '/');
            
                if ( oper == '+')
                printf("%d + %d = %d", a, b, a + b);

                if ( oper == '-')
                printf("%d - %d = %d", a, b, a - b);
                
                if ( oper == '*')
               printf("%d * %d = %d", a, b, a * b);

                if ( oper == '/')
                printf("%d / %d = %0.3f", a, b, (float)a / b);
            
             } 
                
    } while ( decesion != 3 );
    printf("Thanks for using my program!   :)");
    return  0;
            
        
}

