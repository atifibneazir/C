#include <stdio.h>
int main(){
    int operation_num;
    printf("Choose your option:\n1. Body Mass Index (BMI).\n2. Basal Metabolic Rate (BMR).\n");
    printf("Enter your choice (1 or 2): ");
    scanf("%d", &operation_num);
    
    switch (operation_num) {
        case 1: {
            float weight , height , height_1 ,result ;
            printf("Enter your weight: ");
            scanf("%f",&weight);
            printf("Enter your height (in inch): ");
            scanf("%f",&height);
            height_1=height/39.37;
            result= (weight/(height_1*height_1)) ;
            if(result>24.9){
                float weight2 =24.9 * height_1 * height_1 ;
                float weight_loss = weight - weight2 ;
                printf("You are over weight and your BMI is %f .\nIf you want to fit yourself, then you will loss minimum %f kg weight\n",result,weight_loss);
            }
            else if(result<=18){
                float weight3 =18.5 * height_1 * height_1 ;
                float weight_gain = weight3 - weight  ;
                printf("You are low weight and your BMI is %f .\nIf you want to fit yourself, then you will gain minimum %f kg weight\n",result,weight_gain);
            }
            else{
                printf("You are perfect weight and your BMI is %f",result);
            }
            break;
        }
            
        case 2: {
            char gender;
            printf("Enter your gender (M for Male, F for Female): ");
            scanf(" %c", &gender);
            float weight,height1, height, age, BMR;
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
            printf("\nYour Basal Metabolic Rate (BMR) is: %.2f calories/day\n", BMR);

            break;
        }
            
        default:
            printf("Invalid input . Please run the program again.\n");
            break;
    
    break;
        
    return 0 ; 
}
}