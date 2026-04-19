#include <stdio.h>
int main() {
    int N;
    int M;
    int sum = 0;
    scanf("%d", &N);
    scanf("%d", &M);
    for (int i = M; i <= N; i =i+ M) {
        sum =sum + i;
    }
    printf("%d\n", sum);
    return 0;
}
