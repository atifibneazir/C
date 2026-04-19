#include<stdio.h>
int main (){
    int n;
    printf("Enter the number of raws: ");
    scanf("%d",&n);
    for( int i=1 ; i<=n ; i++){
        for(int k=1 ; k<=n-i ;k++){
            printf("  ");
        }
        int a =65;
        for( int j=1 ; j<=i ; j++){
            printf("%c ",a);
            a++;
        }
        printf("\n");
    }
    return 0;
}