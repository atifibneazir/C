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
    int sum_even = 0;
    int sum_odd = 0;
    int result ;
    for(int i=0 ; i<n ; i++){
        if(i%2==0){
            sum_even+=arr[i];
            
        }
        else{
            sum_odd+=arr[i];
        }
    }
    if(sum_odd>sum_even){
        result = sum_odd - sum_even ;
    }
    else{
        result = sum_even - sum_odd ;
    }
    printf("The difference: %d ", result);
    return 0;
}
