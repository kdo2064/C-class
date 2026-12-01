#include <stdio.h>

int getnumber(void);

int main(void){
    int valude = getnumber();
    printf("YOU ENTER %d\n",valude);
    return 0;
}

int getnumber(void){
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    return n;
}