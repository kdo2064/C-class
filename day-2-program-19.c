#include <stdio.h>

int main(void){
    int age;
    float height;

    printf("Enter age and height : ");
    if (scanf("%d %f",&age,&height) !=2){
        printf("Invalid Input. \n");
        return 0;
    }
    printf("Age = %d\n",age);
    printf("Height = %.2f\n",height);
    return 0;
}