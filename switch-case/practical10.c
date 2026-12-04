#include <stdio.h>
int main {
    char ot;
    int p,a;
    scanf("%c %d %d",&ot,&p,&a);
    switch(ot+p){
        case 'R'+0:
         if(a>=5000)
         {
            printf("Free Standard Delivery");
         }
         else{
            printf("Standard Delivery Charge: 100");
         }
         break;
         case'R'+1:
          if(a>=3000){
            printf("Priority Delivery: 50");
          }
          else{
            printf("Priority Delivery: 100");
          }  
          break;
          case'E'+0:
          if (a>=2000){
            printf("Express Delivery: 0");
          }
          else{
            printf("Express Delivery: 150");
          }
          break;
          case 'B'+0:
          if(a>=10000){
            printf("Bulk Discount: 10%%");
          }
          else{
            printf("Bulk Discount: 5%%");
          }
          break;
          case 'B'+1:
          if

    }
    return 0;
}
