#include <stdio.h>
int main(){
    int n;
    printf("Enter your number: ");
    scanf("%d",&n);
    int a=1;
    int b=n-1;
    int c=1;
    for(int i=1 ; i<=n ; i++){
        for(int j=1 ; j<=a ; j++){
            printf("* ");
        }
        for(int k=1 ; k<=b ; k++){
            printf("  ");
        }
        for(int l=1 ; l<=c ; l++){
            printf("* ");
        }
        printf("\n");
        if(i<(n+1)/2){
            a++;
            b-=2;
            c++;
        }
        else{
            a--;
            b+=2;
            c--;
        }
    }
    return 0;
}