#include <stdio.h>
int main() {
    int N, ts = 0;  // st-> total star
    scanf("%d", &N);
    for (int i = 1; i <= N; i++) {
        ts =ts+i;
    }
    printf("%d\n", ts);
    return 0;
}
