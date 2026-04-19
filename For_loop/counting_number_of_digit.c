#include<stdio.h>
int main(){
    int num1,count;
    printf("Enter your number: ");
    scanf("%d",&num1);
    if(num1==0){
        printf("The given number is a 1 digit number"); 
    }
    else{
    count = 0;
    for(int i = num1; i > 0 ;i /= 10){
        count++;
    }
    printf("The given number is a %d digit number",count);
    }
    return 0;
}