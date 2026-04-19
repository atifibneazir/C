#include<stdio.h>
int main(){
    int a;
    printf("Enter year: ");
    scanf("%d",&a);
    if(a%100==0){
        printf("This year is not leap year.");
    }
    else{
        if(a%4==0){
            printf("This year is leap year.");
        }
        else{
            printf("This year is not leap year.");
        }
    }
    return 0;
}