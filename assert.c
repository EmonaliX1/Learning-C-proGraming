#include <stdio.h>
#include <assert.h>


int divied(int a , int b) ;

int main(){
    printf("%d" , divied(6, 3)) ;
    return 0 ;
}

int divied(int a , int b ){
    assert(b <= a) ;  // b is higer then the a .
    return a / b ;
}