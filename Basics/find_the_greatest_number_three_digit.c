#include<stdio.h>
int main(){
    float a,b,c;
    printf("Enter your 1st number: ");
    scanf("%f",&a);
    printf("Enter your 2nd number: ");
    scanf("%f",&b);
    printf("Enter your 3rd number: ");
    scanf("%f",&c);
    if(a>b && a>c){
        printf("%f is the greatest number",a);
    }
    if(b>a && b>c){
        printf("%f is the greatest number",b);
    }
    else{
        printf("%f is the greatest number",c);
    }    
    return 0 ;
}