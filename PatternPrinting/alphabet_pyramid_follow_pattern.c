#include<stdio.h>
int main (){
    int n ;
    printf("Enter the lines: ");
    scanf("%d",&n);
    for(int i=1 ; i<=n ; i++){
        for(int j=1 ; j<=n-i ; j++){
            printf(" ");
        }
        for(int k=1 ; k<=i ; k++){
            printf("%c",k+64);
        }
        int a=i-1;
        for(int l=1 ; l<= i-1 ; l++){
            printf("%c",a+64);
            a--;
        }
        printf("\n");
    }
    return 0;
}