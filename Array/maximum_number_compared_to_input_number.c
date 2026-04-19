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
    int count = 0;
    for(int i=0 ; i<n ; i++){
        if(arr[i]>x){
            count++;
        }
    }
    printf("%d",count);
    return 0;
}