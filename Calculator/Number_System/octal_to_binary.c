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

int decimal_binary(int dec_num) {
    int ans = 0, pow = 1;
    while (dec_num > 0) {
        int reminder = dec_num % 2;
        ans += (reminder * pow);
        dec_num /= 2;
        pow *= 10;
    }
    return ans;
}

int main() {
    int num;
    printf("Enter your octal number: ");
    scanf("%d", &num);
    
    int decimal = octal_decimal(num);
    int binary = decimal_binary(decimal);
    printf("The binary number is: %d\n", binary);

    return 0;
}
