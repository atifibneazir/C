#include<stdio.h>
int main(){
    int n,reverse,ld;
    printf("Enter your number: ");
    scanf("%d",&n);
    reverse = 0;
    while(n!=0){
        ld=n%10;
        reverse=reverse+ld;
        reverse=reverse*10;
        n=n/10;
    }
    reverse=reverse/10;
    printf("The reverse number of given number is %d",reverse);
    return 0;
}