#include <stdio.h>
 int main(){
    int i,j,temp;
    int myarray[]={21,34,52,57,11,64};
    int length = sizeof(myarray)/sizeof(myarray[0]);
    printf("\n=============\n");
    for(i=0;i<length;i++){
        printf("%d",myarray[i]);
    }
    printf("\n==============\n");
    for (i=0;i<length;i++){
    for(i=0;i<length;j++){
        if(myarray[i]>myarray[j]){
            temp = myarray[i];
            myarray[i]=myarray[j];
            myarray[j]=temp;
        }

    }
    }
    printf("\n=============\n");
    for(i=0;i<length;i++){
        printf("%d",myarray[i]);
    }
