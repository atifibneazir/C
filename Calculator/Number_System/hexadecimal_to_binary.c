#include<stdio.h>

int dec_binary(int dec_num){
    int ans = 0, pow = 1;
    while(dec_num > 0){
        int reminder = dec_num % 2;
        dec_num /= 2;
        ans += (reminder * pow);
        pow *= 10;
    }
    return ans;
}

int main(){
    int num;
    printf("Enter your hexadecimal number: ");
    scanf("%X", &num);
    
    int answer = dec_binary(num);
    printf("The binary number is: %d\n", answer);

    return 0;
}
