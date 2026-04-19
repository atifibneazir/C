#include<stdio.h>
int main (){
    int n;
    printf("Enter the number of raws: ");
    scanf("%d",&n);
    int s =1;
    for( int i=1 ; i<=n ; i++){
        for( int j=1 ; j<=i ; j++){
            if((i+j)%2==0){
                printf("%d ", s);
            }
            else{
                printf("%d ", 0);
            } 
        }
        printf("\n");
    }
    return 0;
}