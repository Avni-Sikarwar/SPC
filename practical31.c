#include <stdio.h>
int main(){
    for (int i=1;i<=20;i++){
        if(i==13){
            break; // if we use continue instead of break it will ignore the condition
        } else{
            printf("%d\n",i);
        }
    }
}
