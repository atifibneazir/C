#include<stdio.h>
int main(){
    int n;
    printf("Enter your number: ");
    scanf("%d",&n);
    int count=0;
    if(n==0){
        printf("The given number is a 1 digit number");
    }
    else{
        while(n!=0){
        n=n/10;
        count++;
        }
        printf("the given number is a %d digit number",count);
    }
    return 0;
}