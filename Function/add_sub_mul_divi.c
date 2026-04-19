#include<stdio.h>
int sum(int a, int b){
    int add= a+b;
    return add;
}
int minus(int a, int b){
    int sub= a-b;
    return sub;
}
int multi(int a, int b){
    int multiply= a*b;
    return multiply;
}
int divid(float a, float b){
    float division=(float) a/(float)b;
    return division;
}
int main (){
    int num1 , num2 ;
    printf("Enter your 1st number: ");
    scanf("%d",&num1);
    printf("Enter your 2nd number: ");
    scanf("%d",&num2);
    int addition = sum (num1 ,num2);
    int subtraction = minus (num1 ,num2);
    int multiplication = multi (num1 ,num2);
    float division = divid (num1 ,num2);
    printf("\nthe addition of %d & %d is %d",num1,num2,addition);
    printf("\nthe subtraction of %d & %d is %d",num1,num2,subtraction);
    printf("\nthe multiplication between %d & %d is %d",num1,num2,multiplication);
    printf("\nthe division between %d & %d is %f",num1,num2,division);
    return 0;
}