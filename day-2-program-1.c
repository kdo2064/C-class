#include <stdio.h>

int main(void){
	int userid,pin;
    printf("Enter your user ID: ");
    scanf("%d",&userid);
    if (userid==45454){
        printf("Enter the Pin code: ");
        scanf("%d",&pin);
        if (pin==5421){
            printf("Login SUccessful.\n");
        } else {
            printf("Incorrect PIn\n");
        }
    } else{
        printf("User id not found\n");
    }
	return 0;
}
		 

