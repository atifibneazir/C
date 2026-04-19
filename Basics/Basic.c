#include<stdio.h>
int main ()
{
    int a;
    printf("\nEnter your age please: ");
    scanf("%d",&a);

    if(a>=18){
        printf("Congratulations !! You are eligible\n\n");
    }
    else{
        printf("Sorry, you are not eligible !!\n\n");
    }
    return 0;
}