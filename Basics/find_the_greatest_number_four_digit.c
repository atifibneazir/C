#include<stdio.h>
int main(){
    float a,b,c,d;
    printf("Enter your 1st number: ");
    scanf("%f",&a);
    printf("Enter your 2nd number: ");
    scanf("%f",&b);
    printf("Enter your 3rd number: ");
    scanf("%f",&c);
    printf("Enter your 4th number: ");
    scanf("%f",&d);
    if(a>b && a>c && a>d){
        printf("%f is the greatest number",a);
    }
    else if(b>a && b>c && b>d){
        printf("%f is the greatest number",b);
    }
    else if (c>a && c>b && c>d){
        printf("%f is the greatest number",c);
    }
    else{
        printf("%f is the greatest number",d);
    }    
    return 0 ;
}