#include <stdio.h>

int main(void){
    int myInt;
    float myFLoat ;
    double myDouble;
    char mychar ;

    printf("%zu\n" , sizeof(myInt));
    printf("%zu\n" , sizeof(myFLoat));
    printf("%zu\n" , sizeof(myDouble));
    printf("%zu\n" , sizeof(mychar));
    return ;
}