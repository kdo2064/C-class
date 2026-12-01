#include <stdio.h>

int add(int a, int b);

int main(void){
    int result= add(12,8);
    printf("Sum = %d\n",result);
    return 0;
}

int add(int a, int b){
    return a +b;
}