#include <stdio.h>
/* Include other headers as needed */
int main()
{
int x,y;
scanf("%d %d",&x,&y);
x=x^y;
y=y^x;
x=x^y;
printf("x = %d, y = %d",x,y);
    return 0;
}
