#include<stdio.h>
int main(){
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
    return 0;
}