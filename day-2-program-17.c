#include <stdio.h>

int maximum(int a , int b);


int main(void){
    int x,y;
    printf("ENter two interger :");
    scanf("%d %d",&x,&y);
    printf("maximum= %d\n",maximum(x,y));
    return 0;
}


int maximum(int a, int b){
    if (a >b){
        return a;
    } else{
        return b;
    }
}