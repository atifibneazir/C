#include <stdio.h>
int main() {
    int N, count = 0;
    scanf("%d", &N);
    for (int i = 1; i <= N; i++) {
        if (i % 4 == 0) {
            int num = i, sum = 0;
            while (num > 0) {
                sum =sum + num % 10; 
                num =num / 10;       
            }
            if (sum % 2 == 0) {
                count++;
            }
        }
    }
    printf("%d\n", count);
    return 0;
}
