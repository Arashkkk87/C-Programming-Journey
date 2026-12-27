#include <stdio.h>
//Basic Rock paper scissors
int main(void)
{
    int playerInput, Bot;
    scanf("%d %d", &playerInput, &Bot);
    if (playerInput == Bot) {
        printf("Draw");
        return 0;
    }

    if ( (playerInput + Bot) != 5 ){
        if ( playerInput%3 > Bot%3) {
            printf("Player");
            return 0;
        } else {
            printf("Bot");
            return 0;
        }
    } else if ( (playerInput + Bot) == 5 ){
        if (playerInput>Bot) {
            printf("Player");
        } else printf("Bot");
    }
return 0; 
}