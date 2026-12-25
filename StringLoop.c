#include <stdio.h>
#include <string.h>

int main(void){
    char Car [] = "Honda";

    int len = strlen(Car);
    int i ;

    for (i = 0 ; i < len  ; i++){
        printf("%c\n" , Car[i]);
    }
}