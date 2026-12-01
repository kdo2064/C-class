#include <stdio.h>

unsigned long long factorial(int n);

int main(void){
    int n;
    printf("Entera number (0 to 20) :");
    scanf("%d",&n);
    if (n < 0 || n >20){
        printf("Enter a value from 0 to 20. \n");
    } else {
        printf("%d! = %llu\n",n,factorial(n));
    }
    return 0;
}


unsigned long long factorial(int n){
    if (n==0 || n==1){
        return 1;
    }
    return (unsigned long long)n * factorial(n-1);
}