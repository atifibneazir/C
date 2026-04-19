#include<stdio.h>
int main(){
    float a;
    printf("Enter a number: ");
    scanf("%f",&a);
    int b=a;
    float c=a-b;
    printf("the number is %f and the fractional part of this number is %f",a,c);
    return 0;
}