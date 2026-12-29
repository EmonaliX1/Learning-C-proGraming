#include <stdio.h>


int calcuted(int a , int b , char oprands);
int userdefined(int *a , int *b , char *oprands);

int main(void){
    int a ;
    int b;
    char oprands ;
    userdefined(&a, &b , &oprands);
    calcuted(a , b, oprands);

    return 0 ; 
}

int userdefined(int *a, int *b, char *operand)
{
    char user_input[256];
    printf("Inter your Number : ");

    if (fgets(user_input, sizeof(user_input), stdin) == NULL) {
        printf("Invalid input\n");
        return 0;
    }

    if (sscanf(user_input, "%d %c %d", a, operand, b) != 3) {
        printf("Invalid input\n");
        return 0;
    }
    return 1;
}

int calcuted(int a , int b , char oprands ){
    int result = 0 ;
    switch(oprands){
        case '+':
             result = a + b ;
            printf("Result : %d\n"  , result);
            break;
            
        case '-':
             result = a - b ;
            printf("Result : %d\n"  , result);
            break;

        case '/':
            if (b == 0) {
                printf("Error: division by zero\n");
            } else {
                printf("Result: %d\n", a / b);
            }
            break;

        case '*':
             if( b == 0  || a == 0){
                printf("result : 0\n");
             } else {
                 printf("Result : %d\n"  , result);
             }
           
            break;

        default:
                printf("the invliad Number or wrong ") ;
    }
}
