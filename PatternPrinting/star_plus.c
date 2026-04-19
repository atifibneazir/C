#include<stdio.h>
int main(){
    int n;
    printf("The number of raws: ");
    scanf("%d",&n);
    if(n%2==0){
        printf("Please enter a odd number.");
        return 1;  //return 1 -> code end
    }
    for(int i=1 ; i<=n ;i++){
        for(int j=1 ; j<=n ; j++){
            if( j==n / 2 + 1 || i== n / 2 + 1 ){
                printf("* ");
            }
            else{
                printf("  ");
            }
            
        }
        printf("\n");
    }
    return 0 ;
}