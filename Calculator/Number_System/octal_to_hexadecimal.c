#include <stdio.h>

int octal_decimal(int oct_num) {
    int ans = 0, pow = 1;
    while (oct_num > 0) {
        int reminder = oct_num % 10;
        ans += (reminder * pow);
        oct_num /= 10;
        pow *= 8;
    }
    return ans;
}

int main() {
    int num;
    printf("Enter your octal number: ");
    scanf("%d", &num);
    
    int answer = octal_decimal(num);
    printf("The hexadecimal number is: %X\n", answer);

    return 0;
}
