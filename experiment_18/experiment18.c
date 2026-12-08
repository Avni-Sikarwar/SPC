Program: (a) first 10 Fibonacci numbers 
#include<stdio.h> 
int main() 
{ 
int a = 0, b = 1, next, i; 
printf("First 10 Fibonacci numbers:\n"); 
for(i = 1; i <= 10; i++) 
{ 
printf("%d ", a); 
next = a + b; 
a = b; 
b = next; 
} 
return 0; 
}

Program (b): Sum of even numbers till N 
#include<stdio.h> 
  
int main() 
{ 
    int n, i, sum = 0; 
  
    printf("Enter the value of N: "); 
    scanf("%d", &n); 
  
    for(i = 2; i <= n; i = i + 2) 
    { 
        sum = sum + i; 
    } 
  
    printf("Sum of even numbers from 1 to %d = %d", n, sum); 
    return 0; 
}

Program (c): break, continue and goto in a loop 
 
#include<stdio.h> 
  
int main() 
{ 
    int i; 
  
    printf("Using continue (skipping 5):\n"); 
    for(i = 1; i <= 10; i++) 
    { 
        if(i == 5) 
            continue; // skip the rest of this iteration 
        printf("%d ", i); 
    } 
  
    printf("\n\nUsing break (stop at 7):\n"); 
    for(i = 1; i <= 10; i++) 
    { 
        if(i == 7) 
            break; // leave the loop completely 
        printf("%d ", i);
} 
printf("\n\nUsing goto (jump out when i = 4):\n"); 
for(i = 1; i <= 10; i++) 
{ 
if(i == 4) 
goto end; // jump to the label 'end' 
printf("%d ", i); 
} 
end: 
printf("\nOut of the loop using the label 'end'."); 
return 0; 
}
