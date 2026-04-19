#include <stdio.h>

  // Function prototypes
void hexadecimal_to_octal();
void hexadecimal_to_binary();
void hexadecimal_to_decimal();
void octal_to_hexadecimal();
void octal_to_binary();
void octal_to_decimal();
void binary_to_hexadecimal();
void binary_to_octal();
void binary_to_decimal();
int decimal_to_hexadecimal();
void decimal_to_octal();
void decimal_to_binary();

int main(){
    int operation_num;
    printf("Choose your option:\n1. Decimal to Binary.\n2. Decimal to Octal.\n3. Decimal to Hexadecimal.\n");
    printf("4. Binary to Decimal.\n5. Binary to Octal.\n6. Binary to Hexadecimal.\n");
    printf("7. Octal to Decimal.\n8. Octal to Binary.\n9. Octal to Hexadecimal.\n");
    printf("10. Hexadecimal to Decimal.\n11. Hexadecimal to Binary.\n12. Hexadecimal to Octal.\n");

    printf("Enter your choice: ");
    scanf("%d", &operation_num);
    
    switch (operation_num) {
        case 1: {
            decimal_to_binary();
            break;
        }
            
        case 2: {
            decimal_to_octal();
            break;
        }

        case 3: {
            decimal_to_hexadecimal();
            break;
        }

        case 4: {
            binary_to_decimal();
            break;
        }

        case 5: {
            binary_to_octal();
            break;
        }

        case 6: {
            binary_to_hexadecimal();
            break;
        }

        case 7: {
            octal_to_decimal();
            break;
        }

        case 8: {
            octal_to_binary();
            break;
        }

        case 9: {
            octal_to_hexadecimal();
            break;
        }

        case 10: {
            hexadecimal_to_decimal();
            break;
        }

        case 11: {
            hexadecimal_to_binary();
            break;
        }

        case 12: {
            hexadecimal_to_octal();
            break;
        }
            
        default:
            printf("Invalid input . Please run the program again.\n");
            break;
    
        break;
        
        return 0 ; 
    }
}


  // Functions of Decimal to Binary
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
void decimal_to_binary(){
    int num;
    printf("Enter your decimal number: ");
    scanf("%d", &num);
    
    int answer = dec_binary(num);
    printf("The binary number is: %d\n", answer);

}

  // Functions of Decimal to Octal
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
void decimal_to_octal(){
    int num;
    printf("Enter your decimal number: ");
    scanf("%d",&num);
    
    int answer = decimal_octal(num);
    printf("The octal number is: %d\n",answer);

}

  // Function of Decimal to Hexadecimal
int decimal_to_hexadecimal(){
    int num;
    printf("Enter your decimal number: ");
    scanf("%d", &num);
    printf("The hexadecimal number is: %X\n", num);
    return 0;
}

  // Functions of Binary to Decimal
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
void binary_to_decimal(){
    int num;
    printf("Enter your binary number: ");
    scanf("%d", &num);
    
    int answer = binary_decimal(num);
    printf("The decimal number is: %d\n", answer);

}

  // Functions of Binary to Octal
int binary_decimal1(int bin_num) {
    int ans = 0, pow = 1;
    while (bin_num > 0) {
        int reminder = bin_num % 10;
        ans += (reminder * pow);
        bin_num /= 10;
        pow *= 2;
    }
    return ans;
}
int decimal_octal1(int dec_num) {
    int ans = 0, pow = 1;
    while (dec_num > 0) {
        int reminder = dec_num % 8;
        ans += (reminder * pow);
        dec_num /= 8;
        pow *= 10;
    }
    return ans;
}
void binary_to_octal(){
    int num;
    printf("Enter your binary number: ");
    scanf("%d", &num);
    
    int decimal = binary_decimal1(num);
    int octal = decimal_octal1(decimal);
    printf("The octal number is: %d\n", octal);

}

  // Functions of Binary to Hexadecimal
int binary_decimal2(int bin_num) {
    int ans = 0, pow = 1;
    while (bin_num > 0) {
        int reminder = bin_num % 10;
        ans += (reminder * pow);
        bin_num /= 10;
        pow *= 2;
    }
    return ans;
}
void binary_to_hexadecimal(){
    int num;
    printf("Enter your binary number: ");
    scanf("%d", &num);
    
    int decimal = binary_decimal2(num);
    printf("The hexadecimal number is: %X\n", decimal);
}

   // Functions of Octal to Decimal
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
void octal_to_decimal(){
    int num;
    printf("Enter your octal number: ");
    scanf("%d", &num);
    
    int answer = octal_decimal(num);
    printf("The decimal number is: %d\n", answer);

}

   // Functions of Octal to Binary
int octal_decimal3(int oct_num) {
    int ans = 0, pow = 1;
    while (oct_num > 0) {
        int reminder = oct_num % 10;
        ans += (reminder * pow);
        oct_num /= 10;
        pow *= 8;
    }
    return ans;
}
int decimal_binary3(int dec_num) {
    int ans = 0, pow = 1;
    while (dec_num > 0) {
        int reminder = dec_num % 2;
        ans += (reminder * pow);
        dec_num /= 2;
        pow *= 10;
    }
    return ans;
}
void octal_to_binary(){
    int num;
    printf("Enter your octal number: ");
    scanf("%d", &num);
    
    int decimal = octal_decimal3(num);
    int binary = decimal_binary3(decimal);
    printf("The binary number is: %d\n", binary);

}
  
    // Functions of Octal to Hexadecimal
int octal_decimal4(int oct_num) {
    int ans = 0, pow = 1;
    while (oct_num > 0) {
        int reminder = oct_num % 10;
        ans += (reminder * pow);
        oct_num /= 10;
        pow *= 8;
    }
    return ans;
}
void octal_to_hexadecimal(){
    int num;
    printf("Enter your octal number: ");
    scanf("%d", &num);
    
    int answer = octal_decimal4(num);
    printf("The hexadecimal number is: %X\n", answer);

}

    // Function of Hexadecimal to Decimal
void hexadecimal_to_decimal(){
    int num;
    printf("Enter your hexadecimal number: ");
    scanf("%X", &num);
    
    printf("The decimal number is: %d\n",num);

}

    //Functions of hexadecimal to binary
int dec_binary5(int dec_num){
    int ans = 0, pow = 1;
    while(dec_num > 0){
        int reminder = dec_num % 2;
        dec_num /= 2;
        ans += (reminder * pow);
        pow *= 10;
    }
    return ans;
}
void hexadecimal_to_binary(){
    int num;
    printf("Enter your hexadecimal number: ");
    scanf("%X", &num);
    
    int answer = dec_binary5(num);
    printf("The binary number is: %d\n", answer);

}

    // Functions of Hexadecimal to Octal
int decimal_octal6(int dec_num) {
    int ans = 0, pow = 1;
    while (dec_num>0) {
        int reminder = dec_num % 8;
        ans += (reminder*pow);
        dec_num /= 8;
        pow *= 10;
    }
    return ans;
}
void hexadecimal_to_octal(){
    int num;
    printf("Enter your hexadecimal number: ");
    scanf("%X",&num);
    
    int answer = decimal_octal6(num);
    printf("The octal number is: %d\n",answer);

}
