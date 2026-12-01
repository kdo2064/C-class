#include <stdio.h>
// write a program ro ask user 2 interger and get the oprator and calculate and print the value use the switch case...
int main(){
    double a,b;
    char op;
    printf("Enter expression (e.g 8 + 2): ");
    scanf("%lf %c %lf",&a,&op,&b);
    switch (op)
    {
    case '+': printf("Result= %.2f \n", a + b);break;
    case '-': printf("Result= %.2f \n", a - b);break;
    case '*': printf("Result= %.2f \n", a * b);break;
    case '/': 
        if (b!=0){
        printf("Result =%.2f\n",a/b);
        } else{
            printf("Cannot divide y zero.\n");
        }
        break;
    
    default:
        printf("Invalid OPerrator.\n");
    }
    return 0;
}