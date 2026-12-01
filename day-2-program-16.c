#include <stdio.h>

int square(int number);

int main(void){
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    printf("squre = %d\n",square(n));
    return 0;
}


int square(int number){
    return number * number;
}