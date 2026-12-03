#include <stdio.h>
#include<limits.h>
int main(){
    int max_int = INT_MAX;
    int overflow;
printf("max value of int:%d\n",max_int);
overflow=max_int+1;
printf("after increament:%d\n",overflow);

return 0;
}
