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
    int product = 1;
    for (int i=0 ; i<n ; i++){
        product = product*arr[i];
    }
    printf("\nThe product of all the arrays is %d",product);
    return  0;
}