#include <stdio.h>
int cube(int number);
int main(void){
    int n;
    n =2;
    cube(2);
}
int cube(int number){
    printf("%d",number*number*number);
}