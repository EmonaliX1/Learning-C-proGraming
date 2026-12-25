#include <stdio.h>

int main(void){
    const int num = 10 ;
    int num2 = 20  ;
     num2 = 300 ;
    printf("the constant value is never change ! \n") ;
    printf("the value is : %d  after %d : \n  " , num , num2 ) ;
}