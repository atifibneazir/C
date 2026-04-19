#include <stdio.h>
int main(){
    int n;
    printf("Enter your number: ");
    scanf("%d",&n);
    printf("\n");
    int arr[n];
    for(int i=0 ; i<n ; i++){
        printf("Enter element number %d is: ",i);
        scanf("%d",&arr[i]);
    }
    int x;
    printf("Enter your number: ");
    scanf("%d",&x);
    int count = 0 ;
    for(int i=0 ; i<n ; i++){
        for(int j=i+1 ; j<n ; j++){
            if(arr[i]+arr[j]==x){
                count++;
                printf("\n(%d , %d)",arr[i],arr[j]);
            }
        }
    }
    printf("\n%d",count);
    return 0;
}