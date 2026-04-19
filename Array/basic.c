#include<stdio.h>
int main(){
    int n;
    printf("Enter your number: ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0 ; i<n ; i++){
        printf("Enter element number %d is: ",i+1);
        scanf("%d",& arr[i]);
    }
    printf("%d\n",arr[1]);
    for(int i=0; i<n ; i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
    for(int i=n-1 ; i>=0 ; i--){
        printf("%d ",arr[i]);
    }
    return 0;
}