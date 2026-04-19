#include <stdio.h>
#include <math.h>
#include <complex.h>
#define EPSILON 1e-6   // Precision for Newton-Raphson

// Functions of number system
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


// Functions of EEE related problem
float parallal_ckt() ;
float series_ckt() ;
float series_com_capa();
float parallal_com_capa();
float parallal_com() ;
float series_com() ;


// Function prototypes of Equation related problem
float newton_raphson(float a, float b, float c, float d);
void qua_eqea_sol(float a,float b,float c);
void qua_eqea_solving(float a,float b,float c);

// Functions of Arithmetic Operation
void add();
void subtraction();
void multiplication();
void division();

// Function of Menu
void menu();
void end();

int main(){

    menu();
    while(1){
        int operation_num;
        printf("\n\tChose your option:\n\t1.Arithmetic Operation.\n\t2.Number System.\n\t3.Equation Solving.\n\t4.Circuit Analysis.\n\t5.Health Metrics.\n\t6.Exit.\n");
        printf("\tEnter your choice: ");
        scanf("%d",&operation_num);
        printf("\n");
    
        switch (operation_num){

        

        
        case 1 :{      // for Normal Math

            //arithmetic_operation();
            int operation_num1 ,num1,num2,result;
            printf("\n\tChose your option:\n\t1.Adition.\n\t2.Subtraction.\n\t3.Multiplication.\n\t4.Division.\n\t5.Exit.\n");
            printf("\tEnter your option: ");
            scanf("%d",&operation_num1);
            printf("\n");
        
            switch (operation_num1){
            case 1 :
                add();
                break;
            case 2 :
                subtraction();
                break;
            case 3:
                multiplication();
                break;
            case 4:
                division();
                break;
            case 5: {
                end();
                return 1 ;
                }   
            default:
                printf("\tInvalid input . Please run the program again.");
                break;
            }

            break;
        }
        
        case 2 :{   // for Number System
            int operation_num;
            printf("\n\tChoose your option:\n\t1. Decimal to Binary.\n\t2. Decimal to Octal.\n\t3. Decimal to Hexadecimal.\n");
            printf("\t4. Binary to Decimal.\n\t5. Binary to Octal.\n\t6. Binary to Hexadecimal.\n");
            printf("\t7. Octal to Decimal.\n\t8. Octal to Binary.\n\t9. Octal to Hexadecimal.\n");
            printf("\t10. Hexadecimal to Decimal.\n\t11. Hexadecimal to Binary.\n\t12. Hexadecimal to Octal.\n\t13. Exit.\n");
            printf("\tEnter your choice: ");
            scanf("%d", &operation_num);
            printf("\n");
    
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
                case 13 : {
                    end();
                    return 1;
                }
                default:{
                    printf("\tInvalid input . Please run the program again.\n");
                    break;
                }
                    
            } 
            break;
        }  

        case 3: {    //for Equation solving
            int operation_num;
            printf("\n\tChoose your option:\n\t1. Quadratic Equation Solving.\n\t2. Cubic Equation Solving.\n\t3. Exit.\n");
            printf("\tEnter your choice: ");
            scanf("%d", &operation_num);
            printf("\n");
    
            switch (operation_num) {
                case 1: {
                    float a, b, c ;
                    printf("\tEnter the coefficient of X^2: ");
                    scanf("%f", &a);
                    printf("\tEnter the coefficient of X: ");
                    scanf("%f", &b);
                    printf("\tEnter the constant term: ");
                    scanf("%f", &c);
                    printf("\n\tAfter solving the equation, roots are-");
                    qua_eqea_sol(a,b,c);

                    break;
                }
            
                case 2: {
                    float a, b, c, d;
                    printf("\tEnter the coefficient of X^3: ");
                    scanf("%f", &a);
                    printf("\tEnter the coefficient of X^2: ");
                    scanf("%f", &b);
                    printf("\tEnter the coefficient of X^1: ");
                    scanf("%f", &c);
                    printf("\tEnter the constant term: ");
                    scanf("%f", &d);

                    // Find one real root using Newton-Raphson
                    float root1 = newton_raphson(a, b, c, d);
                    printf("\n\tAfter solving the equation, roots are-\n");
                    printf("\tX1 = %f\n", root1);

                    float b_new = b + a * root1;
                    float c_new = c + b_new * root1;
                    qua_eqea_solving(a, b_new, c_new);
           
                    break;
                }
                case 3: {
                    end();
                    return 1;
                }
            
                default:
                    printf("Invalid input . Please run the program again.\n");
                    break;
    
            }
            break;
        }
        
        case 4:{     // EEE related
        int operation_num;
        printf("\n\tChoose your option:\n\t1. To find the equivalant resistance.\n\t2. To find the equivalant capacitance.\n\t3. To find the equivalant inductance.\n\t4. Exit.\n");
        printf("\tEnter your choice : ");
        scanf("%d", &operation_num);
        printf("\n");
    
        switch (operation_num) {
        
            case 1:{   // resistance 
            
                int operation_num;
                printf("\n\tChoose your option:\n\t1. Series Combination.\n\t2. Parallel Combination.\n");
                printf("\tEnter your choice (1 or 2): ");
                scanf("%d", &operation_num);
    
                float result ;

                switch (operation_num) {
                    case 1:
            
                        result = series_ckt();
                        printf("\tThe equivalant resistance is %f\n", result);
                        break;
                    case 2:
                        result = parallal_ckt();
                        printf("\tThe equivalant resistance is %f\n", result);
                        break;
                    default:
                        printf("\tInvalid input . Please run the program again.\n");
                        break;
                }
                break;
            }
            
            case 2:{  // capacitance.
            
                int operation_num;
                printf("\n\tChoose your option:\n\t1. Series Combination.\n\t2. Parallel Combination.\n");
                printf("\tEnter your choice (1 or 2): ");
                scanf("%d", &operation_num);
    
                float result ;

                switch (operation_num) {
                    case 1:
                        result = series_com_capa();
                        printf("\tThe equivalant capacitance is %f\n", result);
                        break;
                    case 2:
                        result = parallal_com_capa();
                        printf("\tThe equivalant capacitance is %f\n", result);
                        break;
                    default:
                        printf("\tInvalid input . Please run the program again.\n");
                        break;
                }
                break;
            }
        
            
            case 3:{   // inductance
            
                int operation_num;
                printf("\n\tChoose your option:\n\t1. Series Combination.\n\t2. Parallel Combination.\n");
                printf("\tEnter your choice (1 or 2): ");
                scanf("%d", &operation_num);
    
                float result ;

                switch (operation_num) {
                    case 1:
                        result = series_com();
                        printf("\tThe equivalant inductance is %f\n", result);
                        break;
                    case 2:
                        result = parallal_com();
                        printf("\tThe equivalant inductance is %f\n", result);
                        break;
                    default:
                        printf("\tInvalid input . Please run the program again.\n");
                        break;
                }
                break;
            }    
            case 4:{
                end();
                return 1;
            }
            default:
                printf("\tInvalid input . Please run the program again.\n");
                break;
        }
        break;
    }
    
        case 5: {    //Health Related 
        int operation_num;
        printf("\n\tChoose your option:\n\t1. Body Mass Index (BMI).\n\t2. Basal Metabolic Rate (BMR).\n\t3. Exit\n");
        printf("\tEnter your choice: ");
        scanf("%d", &operation_num);
        printf("\n"); 

        switch (operation_num) {
            case 1: {
                float weight , height , height_1 ,result ;
                printf("\n\tEnter your weight: ");
                scanf("%f",&weight);
                printf("\tEnter your height (in inch): ");
                scanf("%f",&height);
                height_1=height/39.37;
                result= (weight/(height_1*height_1)) ;
                if(result>24.9){
                    float weight2 =24.9 * height_1 * height_1 ;
                    float weight_loss = weight - weight2 ;
                    printf("\n\tYou are over weight and your BMI is %f .\n\tIf you want to fit yourself, then you will loss minimum %f kg weight.\n",result,weight_loss);
                }
                else if(result<=18){
                    float weight3 =18.5 * height_1 * height_1 ;
                    float weight_gain = weight3 - weight  ;
                    printf("\n\tYou are low weight and your BMI is %f .\n",result);
                    printf("\tIf you want to fit yourself, then you will gain minimum %f kg weight.\n\n",weight_gain);
                }
                else{
                    printf("\n\tYou are perfect weight and your BMI is %f .\n",result);
                }
                break;
            }
            
            case 2: {
                char gender;
                printf("\tEnter your gender (M for Male, F for Female): ");
                scanf(" %c", &gender);
                float weight,height1, height, age, BMR;
                printf("\tEnter your weight (in KG): ");
                scanf("%f", &weight);
                printf("\tEnter your height (in inch): ");
                scanf("%f", &height);
                printf("\tEnter your age (in year): ");
                scanf("%f", &age);
    
                height1 = height/39.37 ;
    
                if(gender == 'M' || gender == 'm') {
                    BMR = 10 * weight + 6.25 * height1 - 5 * age + 5;
                } 
                else if (gender == 'F' || gender == 'f') {
                    BMR = 10 * weight + 6.25 * height1 - 5 * age - 161;
                } 
                else {
                    printf("\tInvalid gender input. Please enter M or F.\n");
                }
                printf("\n\tYour Basal Metabolic Rate (BMR) is: %f calories/day\n", BMR);

                break;
            }
            case 3: {
                end();
                return 1;
            }
            default:{
                printf("\tInvalid input . Please run the program again.\n");
                break;
            }
                
    
            }
            break;
        }
        case 6:     //     Exit.
            end();
            return 1;

        default:
            printf("\tInvalid input . Please run the program again.");
            break;
        }
    }

}

  // Menu
void menu(){
    printf("----------------------------------------------------------------\n");
    printf("|                                                              |\n");
    printf("|                        MULTISOLVE PRO                        |\n");
    printf("|                                                              |\n");
    printf("| This program provides practical tools for solving real-world |\n");
    printf("| problems like electrical circuit analysis, equation solving, |\n");
    printf("| and health metrics (BMI, BMR), making it useful for engineer-|\n");
    printf("|         ing, academics, and personal health tracking.        |\n");
    printf("|                                                              |\n");
    printf("----------------------------------------------------------------\n");
}

// ending menu

void end(){
    printf("-----------------------------------------------------------------\n");
    printf("|                                                               |\n");
    printf("| I hope the 26 Solving Toolkit makes problem-solving easier in |\n");
    printf("| your daily life. Keep learning, keep exploring, and always do |\n");
    printf("|                  your best. Have a great day!                 |\n");
    printf("|                                                               |\n");
    printf("|              Thank you all for watching my project            |\n");
    printf("|                                                               |\n");
    printf("-----------------------------------------------------------------\n");
}
  
  // Arithmetic Operation

void add(){
    int num1, num2, result ;
    printf("\tEnter your 1st number: ");
    scanf("%d",&num1);
    printf("\tEnter your 2nd number: ");
    scanf("%d",&num2);
    result = num1 + num2;
    printf("\tThe result is %d\n",result);
}
void subtraction(){
    int num1, num2, result;
    printf("\tEnter your 1st number: ");
    scanf("%d",&num1);
    printf("\tEnter your 2nd number: ");
    scanf("%d",&num2);
    result = num1 - num2;
    printf("\tThe result is %d\n",result);

}
void multiplication(){
    int num1, num2, result;
    printf("\tEnter your 1st number: ");
    scanf("%d",&num1);
    printf("\tEnter your 2nd number: ");
    scanf("%d",&num2);
    result = num1 * num2;
    printf("\tThe result is %d\n",result);
}
void division(){
    float num1, num2, result;
    printf("\tEnter your 1st number: ");
    scanf("%f",&num1);
    printf("\tEnter your 2nd number: ");
    scanf("%f",&num2);
    result = num1 / num2;
    printf("\tThe result is %f\n",result);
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
    printf("\tEnter your decimal number: ");
    scanf("%d", &num);
    
    int answer = dec_binary(num);
    printf("\tThe binary number is: %d\n", answer);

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
    printf("\tEnter your decimal number: ");
    scanf("%d",&num);
    
    int answer = decimal_octal(num);
    printf("\tThe octal number is: %d\n",answer);

}

  // Function of Decimal to Hexadecimal
int decimal_to_hexadecimal(){
    int num;
    printf("\tEnter your decimal number: ");
    scanf("%d", &num);
    printf("\tThe hexadecimal number is: %X\n", num);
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
    printf("\tEnter your binary number: ");
    scanf("%d", &num);
    
    int answer = binary_decimal(num);
    printf("\tThe decimal number is: %d\n", answer);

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
    printf("\tEnter your binary number: ");
    scanf("%d", &num);
    
    int decimal = binary_decimal1(num);
    int octal = decimal_octal1(decimal);
    printf("\tThe octal number is: %d\n", octal);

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
    printf("\tEnter your binary number: ");
    scanf("%d", &num);
    
    int decimal = binary_decimal2(num);
    printf("\tThe hexadecimal number is: %X\n", decimal);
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
    printf("\tEnter your octal number: ");
    scanf("%d", &num);
    
    int answer = octal_decimal(num);
    printf("\tThe decimal number is: %d\n", answer);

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
    printf("\tEnter your octal number: ");
    scanf("%d", &num);
    
    int decimal = octal_decimal3(num);
    int binary = decimal_binary3(decimal);
    printf("\tThe binary number is: %d\n", binary);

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
    printf("\tEnter your octal number: ");
    scanf("%d", &num);
    
    int answer = octal_decimal4(num);
    printf("\tThe hexadecimal number is: %X\n", answer);

}

    // Function of Hexadecimal to Decimal
void hexadecimal_to_decimal(){
    int num;
    printf("\tEnter your hexadecimal number: ");
    scanf("%X", &num);
    
    printf("\tThe decimal number is: %d\n",num);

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
    printf("\tEnter your hexadecimal number: ");
    scanf("%X", &num);
    
    int answer = dec_binary5(num);
    printf("\tThe binary number is: %d\n", answer);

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
    printf("\tEnter your hexadecimal number: ");
    scanf("%X",&num);
    
    int answer = decimal_octal6(num);
    printf("\tThe octal number is: %d\n",answer);

}





// For EEE

float parallal_ckt() {   //  Parallel Combination.(Resistance)
    float result;
    int n;
    printf("\n\tEnter your input number: ");
    scanf("%d", &n);
    float a[n + 1];
    
    printf("\tEnter the resistance values (in ohms): \n");
    for (int i = 1; i <= n; i++) {
        printf("\t\tR%d: ",i);
        scanf("%f", &a[i]);
    }

    // for (int i = 1; i <= n; i++) {
    //     printf("a%d = %f ", i, a[i]);
    // }
    printf("\n");

    if (n == 2) {
        result = 1 / ((1 / (a[1])) + (1 / (a[2])));
    } 
    else if (n == 3) {
        result = 1 / ((1 / (a[1])) + (1 / (a[2])) + (1 / (a[3])));
    } 
    else if (n == 4) {
        result = 1 / ((1 / (a[1])) + (1 / (a[2])) + (1 / (a[3])) + (1 / (a[4])));
    } 
    else if (n == 5) {
        result = 1 / ((1 / (a[1])) + (1 / (a[2])) + (1 / (a[3])) + (1 / (a[4])) + (1 / (a[5])));
    } 
    else if (n == 6) {
        result = 1 / ((1 / (a[1])) + (1 / (a[2])) + (1 / (a[3])) + (1 / (a[4])) + (1 / (a[5])) + (1 / (a[6])));
    } 
    else if (n == 7) {
        result = 1 / ((1 / (a[1])) + (1 / (a[2])) + (1 / (a[3])) + (1 / (a[4])) + (1 / (a[5])) + (1 / (a[6])) + (1 / (a[7])));
    }

    return result ;
}

float series_ckt() {    // Series Combination.(Resistance)
    float result;
    int n;
    printf("\n\tEnter your input number: ");
    scanf("%d", &n);
    float a[n + 1];
    printf("\tEnter the resistance values (in ohms): \n");
    for (int i = 1; i <= n; i++) {
        printf("\t\tR%d: ",i);
        scanf("%f", &a[i]);
    }

    // for (int i = 1; i <= n; i++) {
    //     printf("a%d = %f, ", i, a[i]);
    // }
    printf("\n");

    if (n == 2) {
        result = a[1] + a[2];
    } 
    else if (n == 3) {
        result = a[1] + a[2] + a[3];
    } 
    else if (n == 4) {
        result = a[1] + a[2] + a[3] + a[4];
    } 
    else if (n == 5) {
        result = a[1] + a[2] + a[3] + a[4] + a[5];
    } 
    else if (n == 6) {
        result = a[1] + a[2] + a[3] + a[4] + a[5] + a[6];
    } 
    else if (n == 7) {
        result = a[1] + a[2] + a[3] + a[4] + a[5] + a[6] + a[7];
    }

    return result ;
}

float series_com_capa(){   //  series Combination.(capacitance)
    float result;
    int n;
    printf("\n\tEnter your input number: ");
    scanf("%d", &n);
    float a[n + 1];
    
    printf("\tEnter the resistance values (in farad): \n");
    for (int i = 1; i <= n; i++) {
        printf("\t\tC%d: ",i);
        scanf("%f", &a[i]);
    }

    // for (int i = 1; i <= n; i++) {
    //     printf("a%d = %f ", i, a[i]);
    // }
    printf("\n");

    if (n == 2) {
        result = 1 / ((1 / (a[1])) + (1 / (a[2])));
    } 
    else if (n == 3) {
        result = 1 / ((1 / (a[1])) + (1 / (a[2])) + (1 / (a[3])));
    } 
    else if (n == 4) {
        result = 1 / ((1 / (a[1])) + (1 / (a[2])) + (1 / (a[3])) + (1 / (a[4])));
    } 
    else if (n == 5) {
        result = 1 / ((1 / (a[1])) + (1 / (a[2])) + (1 / (a[3])) + (1 / (a[4])) + (1 / (a[5])));
    } 
    else if (n == 6) {
        result = 1 / ((1 / (a[1])) + (1 / (a[2])) + (1 / (a[3])) + (1 / (a[4])) + (1 / (a[5])) + (1 / (a[6])));
    } 
    else if (n == 7) {
        result = 1 / ((1 / (a[1])) + (1 / (a[2])) + (1 / (a[3])) + (1 / (a[4])) + (1 / (a[5])) + (1 / (a[6])) + (1 / (a[7])));
    }

    return result ;
}

float parallal_com_capa() {    // parallal Combination.(capacitance)
    float result;
    int n;
    printf("\n\tEnter your input number: ");
    scanf("%d", &n);
    float a[n + 1];
    printf("\tEnter the resistance values (in farad): \n");
    for (int i = 1; i <= n; i++) {
        printf("\t\tC%d: ",i);
        scanf("%f", &a[i]);
    }

    // for (int i = 1; i <= n; i++) {
    //     printf("a%d = %f, ", i, a[i]);
    // }
    printf("\n");

    if (n == 2) {
        result = a[1] + a[2];
    } 
    else if (n == 3) {
        result = a[1] + a[2] + a[3];
    } 
    else if (n == 4) {
        result = a[1] + a[2] + a[3] + a[4];
    } 
    else if (n == 5) {
        result = a[1] + a[2] + a[3] + a[4] + a[5];
    } 
    else if (n == 6) {
        result = a[1] + a[2] + a[3] + a[4] + a[5] + a[6];
    } 
    else if (n == 7) {
        result = a[1] + a[2] + a[3] + a[4] + a[5] + a[6] + a[7];
    }

    return result ;
}

float parallal_com() {   //  Parallel Combination.(inductance)
    float result;
    int n;
    printf("\n\tEnter your input number: ");
    scanf("%d", &n);
    float a[n + 1];
    
    printf("\tEnter the resistance values (in henry): \n");
    for (int i = 1; i <= n; i++) {
        printf("\t\tL%d: ",i);
        scanf("%f", &a[i]);
    }

    // for (int i = 1; i <= n; i++) {
    //     printf("a%d = %f ", i, a[i]);
    // }
    printf("\n");

    if (n == 2) {
        result = 1 / ((1 / (a[1])) + (1 / (a[2])));
    } 
    else if (n == 3) {
        result = 1 / ((1 / (a[1])) + (1 / (a[2])) + (1 / (a[3])));
    } 
    else if (n == 4) {
        result = 1 / ((1 / (a[1])) + (1 / (a[2])) + (1 / (a[3])) + (1 / (a[4])));
    } 
    else if (n == 5) {
        result = 1 / ((1 / (a[1])) + (1 / (a[2])) + (1 / (a[3])) + (1 / (a[4])) + (1 / (a[5])));
    } 
    else if (n == 6) {
        result = 1 / ((1 / (a[1])) + (1 / (a[2])) + (1 / (a[3])) + (1 / (a[4])) + (1 / (a[5])) + (1 / (a[6])));
    } 
    else if (n == 7) {
        result = 1 / ((1 / (a[1])) + (1 / (a[2])) + (1 / (a[3])) + (1 / (a[4])) + (1 / (a[5])) + (1 / (a[6])) + (1 / (a[7])));
    }

    return result ;
}

float series_com() {    // Series Combination.(inductance)
    float result;
    int n;
    printf("\n\tEnter your input number: ");
    scanf("%d", &n);
    float a[n + 1];
    printf("\tEnter the resistance values (in henry): \n");
    for (int i = 1; i <= n; i++) {
        printf("\t\tL%d: ",i);
        scanf("%f", &a[i]);
    }

    // for (int i = 1; i <= n; i++) {
    //     printf("a%d = %f, ", i, a[i]);
    // }
    printf("\n");

    if (n == 2) {
        result = a[1] + a[2];
    } 
    else if (n == 3) {
        result = a[1] + a[2] + a[3];
    } 
    else if (n == 4) {
        result = a[1] + a[2] + a[3] + a[4];
    } 
    else if (n == 5) {
        result = a[1] + a[2] + a[3] + a[4] + a[5];
    } 
    else if (n == 6) {
        result = a[1] + a[2] + a[3] + a[4] + a[5] + a[6];
    } 
    else if (n == 7) {
        result = a[1] + a[2] + a[3] + a[4] + a[5] + a[6] + a[7];
    }

    return result ;
}




// For Equation

void qua_eqea_sol(float a,float b,float c){   // Quadratic Equation solving 
    float discriminant, X1, X2, realPart, imaginaryPart;
    discriminant = b*b - 4*a*c;
    if(discriminant > 0){
        X1 = (-b + sqrt(discriminant))/(2*a);
        X2 = (-b - sqrt(discriminant))/(2*a);
        printf("\n\tX1 = %f\n", X1);
        printf("\tX2 = %f\n", X2);
    }
    else if (discriminant == 0){
        X1 = -b / (2 * a);
        printf("\n\tX1 = %f\n", X1);
        printf("\tX2 = %f\n", X1);
    }
    else{
        realPart = -b / (2 * a);
        imaginaryPart = sqrt(-discriminant) / (2 * a);
        printf("\n\tX1 = %f + %fi\n",realPart,imaginaryPart);
        printf("\tX2 = %f - %fi\n",realPart,imaginaryPart);
    }
}

float evaluate_cubic(float a, float b, float c, float d, float x) {
    return a * x * x * x + b * x * x + c * x + d;
}

float evaluate_derivative(float a, float b, float c, float x) {
    return 3 * a * x * x + 2 * b * x + c;
}
     
float newton_raphson(float a, float b, float c, float d){  // Newton-Raphson method
    float x = 0;
    while (1) {
        float fx = evaluate_cubic(a, b, c, d, x);
        float f_prime_x = evaluate_derivative(a, b, c, x);

        if (fabs(fx)<EPSILON){
            break; 
        }
        if (fabs(f_prime_x)<EPSILON) {
            printf("Derivative too small. Unable to converge.\n");
            break;
        }

        x = x-(fx/f_prime_x); // Newton-Raphson iteration
    }
    return x;
}

void qua_eqea_solving(float a, float b, float c) {  // Quadratic Equation solving for Cubic Equation
    float discriminant, X1, X2, realPart, imaginaryPart;
    discriminant = b*b - 4*a*c;
    if(discriminant > 0){
        X1 = (-b + sqrt(discriminant))/(2*a);
        X2 = (-b - sqrt(discriminant))/(2*a);
        printf("\tX2 = %f\n", X1);
        printf("\tX3 = %f\n", X2);
    }
    else if (discriminant == 0){
        X1 = -b / (2 * a);
        printf("\tX2 = %f\n", X1);
        printf("\tX3 = %f\n", X1);
    }
    else{
        realPart = -b / (2 * a);
        imaginaryPart = sqrt(-discriminant) / (2 * a);
        printf("\tX2 = %f + %fi\n",realPart,imaginaryPart);
        printf("\tX3 = %f - %fi\n",realPart,imaginaryPart);
    }
}
