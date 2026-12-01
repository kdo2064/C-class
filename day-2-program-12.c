#include <stdio.h>

void printsum(int a,int b);

int main(void){
    printsum(10,20);
    return 0;
}



void printsum(int a, int b){
    int sum= a + b;
    printf("Sum= %d\n",sum);
}