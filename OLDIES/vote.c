#include <stdio.h>

int main(){
    const int voteAge = 18;
    int age;
    printf("Please enter your age : ");
    scanf("%d",&age);
    printf("\n");

    if ( age >= voteAge){
        printf("Is enough to vote\n");
    }
    else{
        printf("Is NOT enough to vote!\n");
    }

}