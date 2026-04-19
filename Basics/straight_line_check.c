 #include<stdio.h>
 int main(){
     float x1,x2,x3,y1,y2,y3,s1,s2;     //s1=slope (dhal)
     printf("Enter x1: ");              // when s1=s2,then these point  
     scanf("%f",&x1);                    //create a straight line 
     printf("Enter y1: ");                
     scanf("%f",&y1);
     printf("Enter x2: ");                
     scanf("%f",&x2);
     printf("Enter y2: ");                
     scanf("%f",&y2);
     printf("Enter x3: ");                
     scanf("%f",&x3);                                   
     printf("Enter y3: ");                
     scanf("%f",&y3);
     s1=((y2-y1)/(x2-x1));
     s2=((y3-y2)/(x3-x2));
     if(s1==s2){
        printf("It's a straight line");
     }
     else{
        printf("It's not a straight line");
     }                        
     return 0;    
 }