Program (a) Using conditional operator: 
#include<stdio.h> 
int main() 
{ 
int a, b, c, greatest; 
printf("Enter three numbers: "); 
scanf("%d %d %d", &a, &b, &c); 
greatest = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c); 
printf("Greatest number = %d", greatest); 
return 0; 
}

(b)PROGRAM (Using if-else statements): 
#include<stdio.h> 
  
int main() 
{ 
    int a, b, c; 
  
    printf("Enter three numbers: "); 
    scanf("%d %d %d", &a, &b, &c); 
  
    if(a > b && a > c) 
    { 
        printf("Greatest number = %d", a); 
    } 
    else if(b > c) 
    { 
        printf("Greatest number = %d", b); 
    } 
    else 
    { 
        printf("Greatest number = %d", c); 
    } 
  
    return 0; 
} 

(c) PROGRAM (Type casting between int, float and char): 
#include<stdio.h> 
int main() 
{ 
int a = 7, b = 2, code = 66; 
float f = 5.75, result; 
char ch = 'A'; 
result = a / b; // integer division: decimal part is lost 
printf("Without casting : %d / %d = %.2f\n", a, b, result); 
result = (float)a / b; // explicit casting: int -> float 
printf("With casting    : (float)%d / %d = %.2f\n", a, b, result); 
printf("float to int    : (int)%.2f = %d\n", f, (int)f); 
printf("char to int
     :
 (int)'%c' = %d\n", ch, (int)ch); 
printf("int to char     : (char)%d = '%c'\n", code, (char)code); 
printf("char to float   : (float)'%c' = %.1f\n", ch, (float)ch); 
printf("char + int
      : 
return 0; 
} 
