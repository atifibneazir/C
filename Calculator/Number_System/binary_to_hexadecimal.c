#include <stdio.h>

int binary_decimal(int bin_num) {
    int ans = 0, pow = 1;
    while (bin_num > 0) {
        int reminder = bin_num % 10;
        ans += (reminder * pow);
        bin_num /= 10;
        pow *= 2;
    }
    return ans;
}

int main() {
    int num;
    printf("Enter your binary number: ");
    scanf("%d", &num);
    
    int decimal = binary_decimal(num);
    printf("The hexadecimal number is: %X\n", decimal);

    return 0;
}
