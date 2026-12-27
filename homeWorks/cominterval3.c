#include <stdio.h>

int main(void)
{
    int aS,aF,bS,bF,cS,cF,maxS,minF;
    scanf("%d %d", &aS, &aF);
    scanf("%d %d", &bS, &bF);
    scanf("%d %d", &cS, &cF);


    if (aS >= bS){
        if (aS >= cS) {
            maxS = aS;
        } else maxS = cS;
    } else {
        if (bS >= cS) {
            maxS = bS;
        } else maxS = cS;
    } 

    if (aF <= bF){
        if (aF <= cF) {
        minF = aF;
        } else minF = cF;
    } else {
        if (bF <= cF) {
        minF = bF;
        } else minF = cF;
    }

    if (minF < maxS) {
        printf("Empty");
        return 0;
    } else {
        printf("%d %d", maxS, minF);
    }
return 0;

}