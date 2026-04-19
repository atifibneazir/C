#include<stdio.h>
int main(){
    int n,ld;                            //ld=last digit
    printf("Enter your number: ");
    scanf("%d",&n);
    int sum=0;
    while(n!=0){
        ld=n%10;
        if(ld%2==0){
            sum=sum+ld;
        }
        n=n/10;
    }
    printf("the sum of given number is %d",sum);
    return 0;
}