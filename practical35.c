#include <stdio.h>
int sumofnum(int n){
    if (n==0){
        return 0;
    }
    return n%10+sumofnum(n/10);
}
int main(){
    printf("%d",sumofnum(1234));
}
