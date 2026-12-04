#include <stdio.h>
int main(){ 
int i,j;
for (i=0;i<7;i++){
    for(j=0;j<7;j++){
        if(j==0||j==7-1||(i==j&&i<=7/2)||(i+j==7-1&&i<=7/2)){
            printf("* ");
        } else{
            printf("  ");
        }
    } printf("\n");
}
} 
