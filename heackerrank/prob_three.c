#include <stdio.h>
int main(){
    int N, pduct = 1, NonZero = 0;
    scanf("%d", &N);
    while (N > 0){
        int digit = N % 10;
        if (digit != 0) {
            pduct *= digit;
            NonZero = 1;
        }
        N /= 10;
    }
    printf("%d\n",pduct);
    return 0;
}