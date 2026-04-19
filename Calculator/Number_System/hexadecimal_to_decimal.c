#include <stdio.h>

int main() {
    int num;
    printf("Enter your hexadecimal number: ");
    scanf("%X", &num);
    
    printf("The decimal number is: %d\n",num);

    return 0;
}