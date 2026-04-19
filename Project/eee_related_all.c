#include<stdio.h>

  
float parallal_ckt() ;
float series_ckt() ;
float series_com_capa();
float parallal_com_capa();
float parallal_com() ;
float series_com() ;

int main() {
    int operation_num;
    printf("Choose your option:\n1. To find the equivalant resistance.\n2. To find the equivalant capacitance.\n3. To find the equivalant inductance.\n");
    printf("Enter your choice : ");
    scanf("%d", &operation_num);
    printf("\n");
    
    switch (operation_num) {
        
        case 1:{   // resistance 
            
            int operation_num;
            printf("Choose your option:\n1. Series Combination.\n2. Parallel Combination.\n");
            printf("Enter your choice (1 or 2): ");
            scanf("%d", &operation_num);
    
            float result ;

            switch (operation_num) {
                case 1:
            
                    result = series_ckt();
                    printf("The result is %f\n", result);
                    break;
                case 2:
                    result = parallal_ckt();
                    printf("The result is %f\n", result);
                    break;
                default:
                    printf("Invalid input . Please run the program again.\n");
                    break;
            }
            break;
        }
            
        case 2:{  // capacitance.
            
            int operation_num;
            printf("Choose your option:\n1. Series Combination.\n2. Parallel Combination.\n");
            printf("Enter your choice (1 or 2): ");
            scanf("%d", &operation_num);
    
            float result ;

            switch (operation_num) {
                case 1:
                    result = series_com_capa();
                    printf("The result is %f\n", result);
                    break;
                case 2:
                    result = parallal_com_capa();
                    printf("The result is %f\n", result);
                    break;
                default:
                    printf("Invalid input . Please run the program again.\n");
                    break;
            }
            break;
        }
        
            
        case 3:{   // inductance
            
            int operation_num;
            printf("Choose your option:\n1. Series Combination.\n2. Parallel Combination.\n");
            printf("Enter your choice (1 or 2): ");
            scanf("%d", &operation_num);
    
            float result ;

            switch (operation_num) {
                case 1:
            
                    result = series_com();
                    printf("The result is %f\n", result);
                    break;
                case 2:
                    result = parallal_com();
                    printf("The result is %f\n", result);
                    break;
                default:
                    printf("Invalid input . Please run the program again.\n");
                    break;
            }
            break;
        }    
            
        default:
            printf("Invalid input . Please run the program again.\n");
            break;
    }
    
    

    return 0;
}




float parallal_ckt() {   //  Parallel Combination.(Resistance)
    float result;
    int n;
    printf("Enter your input number: ");
    scanf("%d", &n);
    float a[n + 1];
    
    printf("Enter the resistance values (in ohms): \n");
    for (int i = 1; i <= n; i++) {
        printf("R%d: ",i);
        scanf("%f", &a[i]);
    }

    // for (int i = 1; i <= n; i++) {
    //     printf("a%d = %f ", i, a[i]);
    // }
    printf("\n");

    if (n == 2) {
        result = 1 / ((1 / (a[1])) + (1 / (a[2])));
    } else if (n == 3) {
        result = 1 / ((1 / (a[1])) + (1 / (a[2])) + (1 / (a[3])));
    } else if (n == 4) {
        result = 1 / ((1 / (a[1])) + (1 / (a[2])) + (1 / (a[3])) + (1 / (a[4])));
    } else if (n == 5) {
        result = 1 / ((1 / (a[1])) + (1 / (a[2])) + (1 / (a[3])) + (1 / (a[4])) + (1 / (a[5])));
    } else if (n == 6) {
        result = 1 / ((1 / (a[1])) + (1 / (a[2])) + (1 / (a[3])) + (1 / (a[4])) + (1 / (a[5])) + (1 / (a[6])));
    } else if (n == 7) {
        result = 1 / ((1 / (a[1])) + (1 / (a[2])) + (1 / (a[3])) + (1 / (a[4])) + (1 / (a[5])) + (1 / (a[6])) + (1 / (a[7])));
    }

    return result ;
}


float series_ckt() {    // Series Combination.(Resistance)
    float result;
    int n;
    printf("Enter your input number: ");
    scanf("%d", &n);
    float a[n + 1];
    printf("Enter the resistance values (in ohms): \n");
    for (int i = 1; i <= n; i++) {
        printf("R%d: ",i);
        scanf("%f", &a[i]);
    }

    // for (int i = 1; i <= n; i++) {
    //     printf("a%d = %f, ", i, a[i]);
    // }
    printf("\n");

    if (n == 2) {
        result = a[1] + a[2];
    } else if (n == 3) {
        result = a[1] + a[2] + a[3];
    } else if (n == 4) {
        result = a[1] + a[2] + a[3] + a[4];
    } else if (n == 5) {
        result = a[1] + a[2] + a[3] + a[4] + a[5];
    } else if (n == 6) {
        result = a[1] + a[2] + a[3] + a[4] + a[5] + a[6];
    } else if (n == 7) {
        result = a[1] + a[2] + a[3] + a[4] + a[5] + a[6] + a[7];
    }

    return result ;
}



float series_com_capa(){   //  series Combination.(capacitance)
    float result;
    int n;
    printf("Enter your input number: ");
    scanf("%d", &n);
    float a[n + 1];
    
    printf("Enter the resistance values (in farad): \n");
    for (int i = 1; i <= n; i++) {
        printf("C%d: ",i);
        scanf("%f", &a[i]);
    }

    // for (int i = 1; i <= n; i++) {
    //     printf("a%d = %f ", i, a[i]);
    // }
    printf("\n");

    if (n == 2) {
        result = 1 / ((1 / (a[1])) + (1 / (a[2])));
    } else if (n == 3) {
        result = 1 / ((1 / (a[1])) + (1 / (a[2])) + (1 / (a[3])));
    } else if (n == 4) {
        result = 1 / ((1 / (a[1])) + (1 / (a[2])) + (1 / (a[3])) + (1 / (a[4])));
    } else if (n == 5) {
        result = 1 / ((1 / (a[1])) + (1 / (a[2])) + (1 / (a[3])) + (1 / (a[4])) + (1 / (a[5])));
    } else if (n == 6) {
        result = 1 / ((1 / (a[1])) + (1 / (a[2])) + (1 / (a[3])) + (1 / (a[4])) + (1 / (a[5])) + (1 / (a[6])));
    } else if (n == 7) {
        result = 1 / ((1 / (a[1])) + (1 / (a[2])) + (1 / (a[3])) + (1 / (a[4])) + (1 / (a[5])) + (1 / (a[6])) + (1 / (a[7])));
    }

    return result ;
}


float parallal_com_capa() {    // parallal Combination.(capacitance)
    float result;
    int n;
    printf("Enter your input number: ");
    scanf("%d", &n);
    float a[n + 1];
    printf("Enter the resistance values (in farad): \n");
    for (int i = 1; i <= n; i++) {
        printf("C%d: ",i);
        scanf("%f", &a[i]);
    }

    // for (int i = 1; i <= n; i++) {
    //     printf("a%d = %f, ", i, a[i]);
    // }
    printf("\n");

    if (n == 2) {
        result = a[1] + a[2];
    } else if (n == 3) {
        result = a[1] + a[2] + a[3];
    } else if (n == 4) {
        result = a[1] + a[2] + a[3] + a[4];
    } else if (n == 5) {
        result = a[1] + a[2] + a[3] + a[4] + a[5];
    } else if (n == 6) {
        result = a[1] + a[2] + a[3] + a[4] + a[5] + a[6];
    } else if (n == 7) {
        result = a[1] + a[2] + a[3] + a[4] + a[5] + a[6] + a[7];
    }

    return result ;
}



float parallal_com() {   //  Parallel Combination.(inductance)
    float result;
    int n;
    printf("Enter your input number: ");
    scanf("%d", &n);
    float a[n + 1];
    
    printf("Enter the resistance values (in henry): \n");
    for (int i = 1; i <= n; i++) {
        printf("L%d: ",i);
        scanf("%f", &a[i]);
    }

    // for (int i = 1; i <= n; i++) {
    //     printf("a%d = %f ", i, a[i]);
    // }
    printf("\n");

    if (n == 2) {
        result = 1 / ((1 / (a[1])) + (1 / (a[2])));
    } else if (n == 3) {
        result = 1 / ((1 / (a[1])) + (1 / (a[2])) + (1 / (a[3])));
    } else if (n == 4) {
        result = 1 / ((1 / (a[1])) + (1 / (a[2])) + (1 / (a[3])) + (1 / (a[4])));
    } else if (n == 5) {
        result = 1 / ((1 / (a[1])) + (1 / (a[2])) + (1 / (a[3])) + (1 / (a[4])) + (1 / (a[5])));
    } else if (n == 6) {
        result = 1 / ((1 / (a[1])) + (1 / (a[2])) + (1 / (a[3])) + (1 / (a[4])) + (1 / (a[5])) + (1 / (a[6])));
    } else if (n == 7) {
        result = 1 / ((1 / (a[1])) + (1 / (a[2])) + (1 / (a[3])) + (1 / (a[4])) + (1 / (a[5])) + (1 / (a[6])) + (1 / (a[7])));
    }

    return result ;
}


float series_com() {    // Series Combination.(inductance)
    float result;
    int n;
    printf("Enter your input number: ");
    scanf("%d", &n);
    float a[n + 1];
    printf("Enter the resistance values (in henry): \n");
    for (int i = 1; i <= n; i++) {
        printf("L%d: ",i);
        scanf("%f", &a[i]);
    }

    // for (int i = 1; i <= n; i++) {
    //     printf("a%d = %f, ", i, a[i]);
    // }
    printf("\n");

    if (n == 2) {
        result = a[1] + a[2];
    } else if (n == 3) {
        result = a[1] + a[2] + a[3];
    } else if (n == 4) {
        result = a[1] + a[2] + a[3] + a[4];
    } else if (n == 5) {
        result = a[1] + a[2] + a[3] + a[4] + a[5];
    } else if (n == 6) {
        result = a[1] + a[2] + a[3] + a[4] + a[5] + a[6];
    } else if (n == 7) {
        result = a[1] + a[2] + a[3] + a[4] + a[5] + a[6] + a[7];
    }

    return result ;
}
