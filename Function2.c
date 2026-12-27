#include <stdio.h>

int sum(int x , int y);

//Global Varibale 
int A  ;

void main(){
    int result ;
    result = sum(5,3);
    ++A;
    printf("Results : %d" , (result + A));
}

int sum(int x , int y ){
    return ( x + y );
}