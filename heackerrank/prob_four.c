#include <stdio.h>
int main(){
    int n;
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }
    for (int *ptr = arr + n - 1; ptr >= arr; ptr--){
        printf("%d ", *ptr);
    }
    return 0;
}