#include<stdio.h>
int main(){
    int operation_num ,num1,num2,result;
    printf("Chose your option:\n1.Adition\n2.Subtraction\n3.Multiplication\n4.Division\n");
    scanf("%d",&operation_num);
    printf("Enter your 1st number: ");
    scanf("%d",&num1);
    printf("Enter your 2nd number: ");
    scanf("%d",&num2);
    switch (operation_num){
    case 1 :
        result = num1 + num2;
        break;
    case 2 :
        result = num1 - num2;
        break;
    case 3:
        result = num1 * num2;
        break;
    case 4:
        result = num1 / num2;
        break;
    
    default:
        printf("Wrong inpute!!!!");
        break;
    }
    printf("The result is %d",result);
    return 0;
}