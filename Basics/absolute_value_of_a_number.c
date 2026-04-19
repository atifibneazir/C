#include<stdio.h>
 int main(){
     int a;
     printf("Enter your number: ");
     scanf("%d",&a);
     if (a<0){
        int n = a*(-1);
        printf("The absolute value of this number is %d",n);
     }
     else
        printf("The absolute value of this number is %d",a);
     return 0;  
 } 