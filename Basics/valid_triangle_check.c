#include<stdio.h>
int main(){
    float a,b,c;
    printf("Enter 1st side: ");
    scanf("%f",&a);
    printf("Enter 2nd side: ");
    scanf("%f",&b);
    printf("Enter 3rd side: ");
    scanf("%f",&c);
    if(a+b>c ||  b+c<a || a+c<b){
        printf("given lines are make a triangle");
    }
    
    else{
        printf("given lines are not make a triangle");
    }    
    return 0 ;
}