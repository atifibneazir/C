#include<stdio.h>
int main (){
    int N ;
    scanf("%d", &N);
    int lsd=0;  
    while(N!=0){
        lsd=N%10;
        printf("%d",lsd);
        N=N/10;
    }
    return 0;
}