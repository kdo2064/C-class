#include <stdio.h>

int main(void){
    char initial;
    char name[30];

    printf("Enter initial: ");
    scanf("%c",&initial);
    printf("Enter one-word name: ");
    scanf("%29s",&name);

    printf("Initial: %c \n", initial);
    printf("Name: %s\n",name);
    return 0;
}