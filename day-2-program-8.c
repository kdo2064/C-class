#include <stdio.h>

int main(){
    int n,i, sum=0;
    printf("Entet a positive interger: ");
    scanf("%d",&n);
    if(n <=0){
        printf("Enter a positive number:\n");
    } else {
        for (i =1;i<= n ;i++){
            sum=sum +i;
        }
        printf("Sum = %d\n",sum);
    }
    return 0;
}