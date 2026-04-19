#include<stdio.h>
int main (){
    int T,X;
    scanf("%d",&T);
    for(int i=1 ; i<=T ; i++){
        int result ;
        scanf("%d",&X);
        result = (2*X)*5;
        printf("%d\n",result);
    }
    return 0;
}