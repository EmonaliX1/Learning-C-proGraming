#include <stdio.h>


int main(){
    int num[4] = {10,20 ,30 ,40};
    int i ;
    for (i = 0 ;i < 4 ; i++){
        printf("address : %p\n" , &num[i]);
    }
    *num = 20 ;
    *(num + 1)  = 100 ;
    printf(" num:0: %d \n num:1: %d \n," , num[0] , num[1]);
}