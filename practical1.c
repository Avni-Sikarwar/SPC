#include <stdio.h>
int main() {
    int n1,n2,n3;
    printf("enter n1: ");
    scanf("%d",&n1);
    printf("enter n2: ");
    scanf("%d",&n2);
    printf("enter n3: ");
    scanf("%d",&n3);
    (n1>n2)&&(n1>n3)?printf("largest number is: %d",n1):(n2>n1)&&(n2>n3)?printf("largest number is %d",n2):(n3>n1)&&(n3>n2)?printf("largest number is %d",n3):printf("all equal");
    return 0;
} 
