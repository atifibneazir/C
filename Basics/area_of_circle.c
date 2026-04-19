#include<stdio.h>
int main(){
    float radious,area;
    printf("Enter sphere's radius: ");
    scanf("%f",&radious);
    area = 3.1416*radious*radious;
    printf("The value of circle's area: %f", area);
    return 0;
}