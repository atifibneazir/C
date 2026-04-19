#include<stdio.h>
int main(){
    int num1,result;
    printf("Enter your number: ");
    scanf("%d",&num1);
    for(int i=1 ; i<=10 ;i++){
        result=num1*i;
        printf("\n%d * %d = %d",i,num1,result);
    }
    return 0;
}