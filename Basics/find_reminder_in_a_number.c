#include<stdio.h>
 int main(){
     int a,b,q,r;
     printf("Enter your 1st number : ");
     scanf("%d",&a);
     printf("Enter your 2nd number : ");
     scanf("%d",&b);
     q=a/b;
     r=a-(q*b);
     printf ("The remainder when %d is divided by %d is : %d",a,b,r);
     return 0;  
 }     
