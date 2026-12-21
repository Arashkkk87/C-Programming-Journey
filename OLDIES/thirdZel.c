#include <stdio.h>
#include <math.h>
const double PI = 3.14159265358979323846;

int main()
{
    int a,b,z;
    float c;
    scanf("%d %d %d",&a,&b,&z);
    c = sqrt( ( (a * a)+(b * b) ) - 2*a*b*cos(PI * z / 180));
    printf("%0.2f",c);

return 0;
}