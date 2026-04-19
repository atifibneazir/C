#include <stdio.h>

int decimal_octal(int dec_num) {
    int ans = 0, pow = 1;
    while (dec_num>0) {
        int reminder = dec_num % 8;
        ans += (reminder*pow);
        dec_num /= 8;
        pow *= 10;
    }
    return ans;
}

int main() {
    int num;
    printf("Enter your hexadecimal number: ");
    scanf("%X",&num);
    
    int answer = decimal_octal(num);
    printf("The octal number is: %d\n",answer);

    return 0;
}
