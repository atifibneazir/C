#include<stdio.h>
int main(){
    float radious,volume;
    printf("Enter sphere's radius: ");
    scanf("%f",&radious);
    volume = (4*3.1416*radious*radious*radious)/3;
    printf("The value of sphere's volume: %f", volume);
    return 0;
}