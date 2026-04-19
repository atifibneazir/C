#include<stdio.h>
int main (){
    float a,b;
    printf("Enter your 1st number: ");
    scanf("%f",&a);
    printf("Enter your 2nd number: ");
    scanf("%f",&b);
    float c=a/b;
    printf("%f divided by %f is %f",a,b,c);
    return 0;
}