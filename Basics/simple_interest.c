#include<stdio.h>
int main(){
    float p,r,t,si; 
    printf("Enter your principal amount: "); //p=total amount or principal amount
    scanf("%f",&p);
    printf("Enter your annual interest rate: "); // r=interest rate
    scanf("%f",&r);
    printf("Enter your time (in years): "); //t=time
    scanf("%f",&t);
    si=(p*r*t)/100;
    printf("The simple interest is %f",si);
    return 0;
}