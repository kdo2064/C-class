#include <stdio.h>

int main(){
    int n, i;
    unsigned long long fact = 1;
    printf("Enter  a number (0 to 20): ");
    scanf("%d",&n);
    if ( n< 0 || n > 20){
        printf("Enter a value from 0 to 20. \n");
    }else {
        for (i=1;i <=n;i++){
            fact=fact * i;
        }
        printf("%d! = %llu \n",n ,fact);
    }
    return 0;
}