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
    printf("The new array is: ");
    for(int i=0 ; i<n ; i++){
        if(i%2==0){
            arr[i]= arr[i]+10;
            printf("%d ",arr[i]);
            
        }
        else{
            arr[i]= arr[i]*2;
            printf("%d ",arr[i]);
        }
    }
    return 0;
}