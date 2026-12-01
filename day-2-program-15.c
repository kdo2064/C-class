#include <stdio.h>


void changevalue(int x){
    x = 100;
    printf("inside funtion: %d\n",x);
}


int main(void){
    int number = 10;
    changevalue(number);
    printf("IN main: %d \n", number);
    return 0;
}