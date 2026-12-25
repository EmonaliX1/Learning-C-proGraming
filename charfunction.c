#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void){

    char Num = '9' ;
    if(isdigit(Num)){
        printf("hello coder it is a numer : %c \n" , Num );
    }

    char home[] = "Home 57" ;
     int letters = 0;
     int digit = 0;
     int i ;

     for (i = 0 ; i < strlen(home) ; i++ ){
        if(isalpha(home[i])){
            letters++;
               printf("last: %c\n " ,home[i] );
        }
        else{
            digit++;
         printf("last: %d\n" ,home[i] );
        }
     }
     printf("letters : %d\n digit : %d\n" , letters , digit) ;
}