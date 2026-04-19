#include <stdio.h>
int main(){
    int n;
    printf("Enter your number: ");
    scanf("%d",&n);
    int nsp = n/2 ;
    int nst = 1;
    for(int i=1 ; i<=n ; i++){
        for(int j=1 ; j<=nsp; j++){
            printf(" ");
        }
        for(int k=1 ; k<=nst ; k++){
            if(i+k==((n+1)/2)+1 || i+k==(n+(n+1)/2  )){
                printf("* ");
            }
            else{
                printf(" ");
            }
        }
        printf("\n");
        if(i<(n+1)/2){
            nst++;
            nsp--;
        }
        else{
            nst--;
            nsp++;
        }
    }
    return 0;
}