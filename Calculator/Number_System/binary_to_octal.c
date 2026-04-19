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

int decimal_octal(int dec_num) {
    int ans = 0, pow = 1;
    while (dec_num > 0) {
        int reminder = dec_num % 8;
        ans += (reminder * pow);
        dec_num /= 8;
        pow *= 10;
    }
    return ans;
}

int main() {
    int num;
    printf("Enter your binary number: ");
    scanf("%d", &num);
    
    int decimal = binary_decimal(num);
    int octal = decimal_octal(decimal);
    printf("The octal number is: %d\n", octal);

    return 0;
}
