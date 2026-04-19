#include<stdio.h>
int main(){
    float x;
    printf("Enter your marks: ");
    scanf("%f",&x);
    if(x>100 || x<0){
        printf("Invalid marks");
    }
    else if(x>=80 && x<=100){
        printf("You got A+");
    }
    else if(x>=70 && x<80){
        printf("You got A");
    }
    else if(x>=60 && x<70){
        printf("You got A-");
    }
    else if(x>=50 && x<60){
        printf("You got B");
    }
    else if(x>=40 && x<50){
        printf("You got C");
    }
    else{
        printf("You got F ");
    }
}