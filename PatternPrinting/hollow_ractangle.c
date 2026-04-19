#include<stdio.h>
int main(){
    int m,n;
    printf("The number of raws: ");
    scanf("%d",&n);
    printf("The number of columns: ");
    scanf("%d",&m);
    for(int i=1 ; i<=m ;i++){
        for(int j=1 ; j<=n ; j++){
            if( i==1 || i==m || j==1 || j==n ){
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