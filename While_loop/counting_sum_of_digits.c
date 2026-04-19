#include<stdio.h>
int main(){
    int n,ld;                            //ld=last digit
    printf("Enter your number: ");
    scanf("%d",&n);
    int sum=0;
    while(n!=0){
        ld=n%10;
        n=n/10;
        sum=sum+ld;
    }
    printf("the sum of given number is %d",sum);
    return 0;
}