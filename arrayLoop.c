#include <stdio.h>

int main(void){
     int num_arr [] = {10, 20, 30, 40  , 50000} ;
     int length = sizeof(num_arr) / sizeof(num_arr[0]);
     int i ;

     for (i = 0 ; i < length ; i++){
        printf("Number :   %d \n " , num_arr[i]); 
     }
}