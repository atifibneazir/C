#include<stdio.h>
int main(){
    float a,b,c,d,e;
    printf("Enter your 1st number: ");
    scanf("%f",&a);
    printf("Enter your 2nd number: ");
    scanf("%f",&b);
    printf("Enter your 3rd number: ");
    scanf("%f",&c);
    printf("Enter your 4th number: ");
    scanf("%f",&d);
    e=(a+b+c+d)/4;
    printf("The mean value of %f , %f ,%f, and %f is %f",a,b,c,d,e);
    return 0;
}