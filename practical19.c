#include <stdio.h>
int main (){
    int i,j;
    for(i=1;i<=5;i++){
        for(j=1;j<=5;j++){
        printf("*"); } // have to use \n to go to other line otherwise the output will be in single line 
        printf("\n");
    }
}
