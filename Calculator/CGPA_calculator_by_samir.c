#include<stdio.h>
int main(){
    float grade1, grade2, grade3, grade4, grade5, grade6, grade7, grade8, grade9;
    printf("\n");
    printf("+---------------+---------------+--------------+\n");
    printf("|    Marks      |  Letter Grade |  Grade Point |\n");
    printf("+---------------+---------------+--------------+\n");
    printf("| 80 - 100      | A+            | 4.00         |\n");
    printf("| 75 - 79       | A             | 3.75         |\n");
    printf("| 70 - 74       | A-            | 3.50         |\n");
    printf("| 65 - 69       | B+            | 3.25         |\n");
    printf("| 60 - 64       | B             | 3.00         |\n");
    printf("| 55 - 59       | B-            | 2.75         |\n");
    printf("| 50 - 54       | C+            | 2.50         |\n");
    printf("| 45 - 49       | C             | 2.25         |\n");
    printf("| 40 - 44       | D             | 2.00         |\n");
    printf("| 0 - 39        | F             | 0.00         |\n");
    printf("+---------------+---------------+--------------+\n\n");
    printf("Enter your grade below\nEnglish: ");
    scanf("%f", &grade1);
    printf("Sociology: ");
    scanf("%f", &grade2);
    printf("Maths: ");
    scanf("%f", &grade3);
    printf("Physics (lab): ");
    scanf("%f", &grade4);
    printf("Physics: ");
    scanf("%f", &grade5);
    printf("EEE (lab): ");
    scanf("%f", &grade6);
    printf("EEE: ");
    scanf("%f", &grade7);
    printf("C (lab): ");
    scanf("%f", &grade8);
    printf("C: ");
    scanf("%f", &grade9);

    float totalGrade = (grade1*2+grade2*2+grade3*3+grade4*1.5+grade5*2+grade6*1.5+grade7*3+grade8*1.5+grade9*3);
    float cgpa = totalGrade/19.5;
    printf("\nYour CGPA is: %.2f", cgpa);
    return 0;
}