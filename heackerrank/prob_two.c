#include <stdio.h>
int hasUniqueDigits(int year){
    int digits[10] = {0}; 
    while (year > 0) {
        int digit = year % 10; 
        if (digits[digit] == 1) {
            return 0; 
        }
        digits[digit] = 1; 
        year /= 10; 
    }
    return 1; 
}
int main(){
    int N;
    scanf("%d", &N); 
    if (hasUniqueDigits(N)){
        printf("YES\n");
    } 
    else{
        printf("NO\n");
    }
    return 0;
}