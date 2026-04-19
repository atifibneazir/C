#include<stdio.h>
int main(){
    int n;
    for(int i=1; i<=3;i++){
        printf("Enter your guess number between(1 to 10): ");
        scanf("%d",&n);
        if(n==4){
            printf("you can guess the right number!!\n");
            break;
        }
        else{
            printf("you can not guess the right number!!\n");
        }
    }   
}