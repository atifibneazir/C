#include<stdio.h>
int main(){
    float a,b;
    printf("Enter your product price: ");
    scanf("%f",&a);
    printf("Enter your selling price: ");
    scanf("%f",&b);
    if(b>a){
        float c;
        c=b-a;
        printf("from this product, total profit is %f",c);
    }
    else{
        float d;
        d=(a-b);
        printf("from this product, total loss is %f",d);
    }
    return 0;
}