#include <stdio.h>
#include <math.h>

int isArmstrong(int x) {
    int ori_Num = x;
    int sum = 0;
    int digits = 0;
    while (ori_Num != 0) {
        ori_Num =ori_Num/ 10;
        digits++;
    }
    ori_Num = x;
    while (ori_Num != 0) {
        int remainder = ori_Num % 10;
        sum =sum + pow(remainder, digits);
        ori_Num /= 10;
    }

    return sum == x; 
}

void printArmstrongNumbers(int a, int b) {
    printf("Armstrong numbers between %d and %d: ", a, b);
    for (int i = a; i <= b; i++) {
        if (isArmstrong(i))
            printf("%d ", i);
    }
}

int main() {
    int start, end;
    printf("Enter starting number: ");
    scanf("%d", &start);
    printf("Enter ending number: ");
    scanf("%d", &end);
    printArmstrongNumbers(start, end);
    return 0;
}
