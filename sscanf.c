#include <stdio.h>

int main(void){
    char information [] = "Ashraful 3424 34.34" ;
    char name[20] ;
    int  number ;
    float floter ;

    sscanf(information , "%s %d %f"  , name , &number , &floter) ;

    printf("name :%s\n" , name) ;
    printf("num :%d\n" , number) ;
    printf("float :%f\n" , floter) ;
    return 0 ;
}