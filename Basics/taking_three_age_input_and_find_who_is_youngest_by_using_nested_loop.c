 #include<stdio.h>
 int main(){
     float x,y,z;
     printf("Enter Ramisha's age: ");
     scanf("%f", &x);
     printf("Enter Rittika's age: ");
     scanf("%f", &y);
     printf("Enter Shila's age: ");
     scanf("%f", &z);
     if(x<y)
        if(x<z)
            printf("Ramisha is youngest & she is %f years old",x);
        else
            printf("Shila is youngest & she is %f years old",z);
    else
        if(y<x)
            printf("Rittika is youngest & she is %f years old",y);
        else
            printf("Shila is youngest & she is %f years old",z);
    return 0;
 }