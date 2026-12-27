#include <stdio.h>
#include <math.h>
//finding cosinus via sinus then trigonometric areas
int main()
{
    double sinu, cosi;
    int area;
    char sign;
    scanf("%lf %c", &sinu, &sign);

    if ((sinu > 1) || (sinu < -1) || ((sign != '+') && (sign != '-'))){
        printf("Invalid");
        return 0;
    }
    switch (sign)
    {
    case '+':
        cosi = sqrt(1 - (sinu * sinu));
        if ( sinu > 0) {
            area = 1;
        } else if ( sinu < 0){
            area = 4;
        }
        break;
    
    default:
        cosi = -1 * sqrt(1 - (sinu * sinu));
        if ( sinu > 0) {
            area = 2;
        } else if ( sinu < 0){
            area = 3;
        }
        break;
    }
    printf("%0.2lf\n", cosi);
    printf("%d", area);
return 0;

}
