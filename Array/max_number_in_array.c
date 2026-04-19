#include <stdio.h>
int main(){
    int n;
    printf("Enter the array size: ");
    scanf("%d",&n);
    int arr[n];
    for (int i=0 ; i<n ; i++){
        printf("Enter the element number %d is: ",i+1);
        scanf("%d",&arr[i]);
    }
    int max = arr[0];
    for (int i=0 ; i<n ; i++){
        if(max<arr[i]){
            max=arr[i];
        }
    }
    printf("\nThe maximum number of  the arrays is %d",max);
    return 0;
}