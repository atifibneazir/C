#include<stdio.h>
int main(){
    int operation_num;
    printf("Chose your option:\n1.Series circuit.\n2.Parallel circuit.");
    scanf("%d",&operation_num);
    float result;
    int n;
    printf("Enter your input number: ");
    scanf("%d",&n);
    float a[n + 1];

    for (int i = 1; i <= n; i++) {
        scanf("%f",&a[i]);
    }

    for (int i = 1; i <= n; i++) {
        printf("a%d =%f ",i,a[i]);
    }
    printf("\n");

    switch (operation_num){
    case 1 :
        if (n==2){
            result=a[1]+a[2];
            break;
        }
        else if(n==3){
            result=a[1]+a[2]+a[3];
            break;
        }
        else if(n==4){
            result=a[1]+a[2]+a[3]+a[4];
            break;
        }
        else if(n==5){
            result=a[1]+a[2]+a[3]+a[4]+a[5];
            break;
        }
        else if(n==6){
            result=a[1]+a[2]+a[3]+a[4]+a[5]+a[6];
            break;
        }
        else if(n==7){
            result=a[1]+a[2]+a[3]+a[4]+a[5]+a[6]+a[7];
            break;
        }
    case 2:
        if (n==2){
            result=1/((1/(a[1]))+(1/(a[2])));
            break;
        }
        else if (n==3){
            result=1/((1/(a[1]))+(1/(a[2]))+(1/(a[3])));
            break;
        }
        else if (n==4){
            result=1/((1/(a[1]))+(1/(a[2]))+(1/(a[3]))+(1/(a[4])));
            break;
        }
        else if (n==5){
            result=1/((1/(a[1]))+(1/(a[2]))+(1/(a[3]))+(1/(a[4]))+(1/(a[5])));
            break;
        }
        else if (n==6){
            result=1/((1/(a[1]))+(1/(a[2]))+(1/(a[3]))+(1/(a[4]))+(1/(a[5]))+(1/(a[6])));
            break;
        }
        else if (n==7){
            result=1/((1/(a[1]))+(1/(a[2]))+(1/(a[3]))+(1/(a[4]))+(1/(a[5]))+(1/(a[6]))+(1/(a[7])));
            break;
        }
    default:
        printf("Wrong inpute!!!!");
        break;
    }
    printf("The result is %f",result);   
    return 0;
}