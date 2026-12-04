#include <stdio.h>
int desiredoutput (int n){
    if(n==0){
        return 0;
    }
    printf("%d",n);
    desiredoutput(n-1);

}
int main(){
    printf("%d",desiredoutput(5));
}
