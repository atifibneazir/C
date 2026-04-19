 #include<stdio.h>
 int main(){
     float x1,y1;
     printf("Enter x1: ");
     scanf("%f",&x1);
     printf("Enter y1: ");
     scanf("%f",&y1);
     if(x1==0 && y1==0){
         printf("points on origin");
     }
     else if(y1==0){
         printf("points on x-axis");
     }
     else if(x1==0){
         printf("points on y-axis");
     }
     else if(x1>0 && y1>0){
         printf("points on 1st quadrant");
     }
     else if(x1<0 && y1>0){
         printf("points on 2nd quadrant");
     }
     else if(x1<0 && y1<0){
        printf("points on 3rd quadrant");
     }
     else{
        printf("points on 4th quadrant");
     }
     return 0;    
 }