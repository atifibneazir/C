#include<stdio.h>
int main(){
    float l,b,a,p;   // l=length  , b= breadth 
    printf("Enter the length of the rectangle: ");
    scanf("%f", &l);
    printf("Enter the breadth of the rectangle: ");
    scanf("%f", &b);
    a=l*b;   //a= area
    p=2*(l+b);   //p=perimeter
    if(a>p){
        printf("Area is greater than perimeter");
    }
    if(a<p){
        printf("Area is not greater than perimeter");
    }
    if (a==p){
        printf("Area and perimeter are same");
    }
    return 0 ;
}