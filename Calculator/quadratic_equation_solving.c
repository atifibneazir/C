// #include <stdio.h>
// #include <math.h>

// int main() {
//     float a, b, c ;
//     printf("Enter the coefficient of X^2: ");
//     scanf("%f", &a);
//     printf("Enter the coefficient of X: ");
//     scanf("%f", &b);
//     printf("Enter the constant term: ");
//     scanf("%f", &c);
//     printf("\nAfter solving the equation, roots are-");
    
//     float discriminant, X1, X2, realPart, imaginaryPart;
//     discriminant = b*b - 4*a*c;
//     if(discriminant > 0){
//         X1 = (-b + sqrt(discriminant))/(2*a);
//         X2 = (-b - sqrt(discriminant))/(2*a);
//         printf("\nX1 = %f\n", X1);
//         printf("X2 = %f\n", X2);
//     }
//     else if (discriminant == 0){
//         X1 = -b / (2 * a);
//         printf("\nX1 = %f\n", X1);
//         printf("X2 = %f\n", X1);
//     }
//     else{
//         realPart = -b / (2 * a);
//         imaginaryPart = sqrt(-discriminant) / (2 * a);
//         printf("\nX1 = %f + %fi\n",realPart,imaginaryPart);
//         printf("X2 = %f - %fi\n",realPart,imaginaryPart);
//     }
//     return 0;
// }




#include <stdio.h>
#include <math.h>

void qua_eqea_sol(float a,float b,float c);

int main() {
    float a, b, c ;
    printf("Enter the coefficient of X^2: ");
    scanf("%f", &a);
    printf("Enter the coefficient of X: ");
    scanf("%f", &b);
    printf("Enter the constant term: ");
    scanf("%f", &c);
    printf("\nAfter solving the equation, roots are-");
    
    qua_eqea_sol(a,b,c);
    
    return 0;
}

  // Solve quadratic equation: ax^2 + bx + c = 0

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