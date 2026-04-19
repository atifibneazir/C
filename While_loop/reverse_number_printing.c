#include<stdio.h>
int main(){
    int n,ld;                            //ld=last digit
    printf("Enter your number: ");
    scanf("%d",&n);
    int reverse=0;
    while(n!=0){
        ld=n%10;
        printf("%d",ld);
        n=n/10;
    }
    printf(" is the reverse number of given number.");
    return 0;
}