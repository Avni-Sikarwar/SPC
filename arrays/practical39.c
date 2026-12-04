#include <stdio.h>
int main(){
    int myarray[100],i,n;
    scanf("%d",&n);
    for (i=0;i<n;i++){
        scanf("%d",&myarray[i]);
    }
    for (i=0;i<n;i++){
        printf("%d",myarray[i]);
    }
}
