#include <stdio.h>

void counter(void){
    static int c = 0 ;  // static means untill the function finish the static variable is not close .
    
    c++ ;
    printf("Counter : %d \n" , c);
}

int main(void){
    counter();
    counter();
    counter();
    counter();
    return 0 ;
}