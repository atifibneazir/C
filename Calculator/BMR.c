#include <stdio.h>
int main() {
    char gender;
    float weight,height1, height, age, BMR;
    printf("Enter your gender (M for Male, F for Female): ");
    scanf("%c",&gender);
    printf("Enter your weight (in KG): ");
    scanf("%f", &weight);
    printf("Enter your height (in inch): ");
    scanf("%f", &height);
    printf("Enter your age (in year): ");
    scanf("%f", &age);
    
    height1 = height/39.37 ;
    
    if(gender == 'M' || gender == 'm') {
        BMR = 10 * weight + 6.25 * height1 - 5 * age + 5;
    } 
    else if (gender == 'F' || gender == 'f') {
        BMR = 10 * weight + 6.25 * height1 - 5 * age - 161;
    } 
    else {
        printf("Invalid gender input. Please enter M or F.\n");
        return 1;
    }
    printf("\nYour Basal Metabolic Rate (BMR) is: %f calories/day\n", BMR);

    return 0;
}