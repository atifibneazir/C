#include<stdio.h>
int main (){
    int n,m ;
    printf("The number of raws: ");
    scanf("%d",&n);
    printf("The number of collum: ");
    scanf("%d",&m);
    for(int i=1 ; i<=n ; i++){
        for(int j=1 ; j<=m ; j++){
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}