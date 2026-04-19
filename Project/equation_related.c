#include <stdio.h>
#include <math.h>
#include <complex.h>
#define EPSILON 1e-6 // Precision for Newton-Raphson

float newton_raphson(float a, float b, float c, float d);
void qua_eqea_sol(float a,float b,float c);
void qua_eqea_solving(float a,float b,float c);

int main(){
    int operation_num;
    printf("Choose your option:\n1. Quadratic Equation Solving.\n2. Cubic Equation Solving.\n");
    printf("Enter your choice (1 or 2): ");
    scanf("%d", &operation_num);
    printf("\n");
    
    switch (operation_num) {
        case 1: {
            float a, b, c ;
            printf("Enter the coefficient of X^2: ");
            scanf("%f", &a);
            printf("Enter the coefficient of X: ");
            scanf("%f", &b);
            printf("Enter the constant term: ");
            scanf("%f", &c);
            printf("\nAfter solving the equation, roots are-");
            qua_eqea_sol(a,b,c);

            break;
        }
            
        case 2: {
            float a, b, c, d;
            printf("Enter the coefficient of X^3: ");
            scanf("%f", &a);
            printf("Enter the coefficient of X^2: ");
            scanf("%f", &b);
            printf("Enter the coefficient of X^1: ");
            scanf("%f", &c);
            printf("Enter the constant term: ");
            scanf("%f", &d);

            // Find one real root using Newton-Raphson
            float root1 = newton_raphson(a, b, c, d);
            printf("\nAfter solving the equation, roots are-\n");
            printf("X1 = %f\n", root1);

            float b_new = b + a * root1;
            float c_new = c + b_new * root1;
            qua_eqea_solving(a, b_new, c_new);
           
            break;
        }
            
        default:
            printf("Invalid input . Please run the program again.\n");
            break;
    
    break;
        
    return 0 ; 
}
}

void qua_eqea_sol(float a,float b,float c){
    float discriminant, X1, X2, realPart, imaginaryPart;
    discriminant = b*b - 4*a*c;
    if(discriminant > 0){
        X1 = (-b + sqrt(discriminant))/(2*a);
        X2 = (-b - sqrt(discriminant))/(2*a);
        printf("\nX1 = %f\n", X1);
        printf("X2 = %f\n", X2);
    }
    else if (discriminant == 0){
        X1 = -b / (2 * a);
        printf("\nX1 = %f\n", X1);
        printf("X2 = %f\n", X1);
    }
    else{
        realPart = -b / (2 * a);
        imaginaryPart = sqrt(-discriminant) / (2 * a);
        printf("\nX1 = %f + %fi\n",realPart,imaginaryPart);
        printf("X2 = %f - %fi\n",realPart,imaginaryPart);
    }
}


float evaluate_cubic(float a, float b, float c, float d, float x) {
    return a * x * x * x + b * x * x + c * x + d;
}

float evaluate_derivative(float a, float b, float c, float x) {
    return 3 * a * x * x + 2 * b * x + c;
}

    // Newton-Raphson method 
float newton_raphson(float a, float b, float c, float d){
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

void qua_eqea_solving(float a, float b, float c) {
    float discriminant, X1, X2, realPart, imaginaryPart;
    discriminant = b*b - 4*a*c;
    if(discriminant > 0){
        X1 = (-b + sqrt(discriminant))/(2*a);
        X2 = (-b - sqrt(discriminant))/(2*a);
        printf("X2 = %f\n", X1);
        printf("X3 = %f\n", X2);
    }
    else if (discriminant == 0){
        X1 = -b / (2 * a);
        printf("X2 = %f\n", X1);
        printf("X3 = %f\n", X1);
    }
    else{
        realPart = -b / (2 * a);
        imaginaryPart = sqrt(-discriminant) / (2 * a);
        printf("X2 = %f + %fi\n",realPart,imaginaryPart);
        printf("X3 = %f - %fi\n",realPart,imaginaryPart);
    }
}
