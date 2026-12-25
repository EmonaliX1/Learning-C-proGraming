#include <stdio.h>

int main(void){
    int age = 45 ; 
    int* ptr = &age ;

    printf("%d : \n" , age );
    printf("%p : \n" , &age );
    printf("%p : \n" , ptr );
}