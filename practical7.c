#include <stdio.h>
int main(){
    int pin,amt,balance;
    scanf("%d %d %d",&pin,&balance,&amt);
    if(pin==1234){
        if(amt%500!=0){
            printf("Invalid Amount");
        }
        else if(amt>20000)
        {printf("Daily Limit Exceeded");}
        else if(amt>balance)
        { printf("Insufficient Balance");}
        else {
        printf("Withdrawal Successful");}
    }
    else {
        printf("Invalid Pin");
    }

    return 0;
}
