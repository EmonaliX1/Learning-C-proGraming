#include <stdio.h>

void Talk(){
    printf("Hello coder talk to me \n");
}

void calcuted(){
    int x = 5 ; 
    int y = 10 ;
    int sum  = x + y ;
    printf("TOtal sum : X+Y = %d\n" , sum);
}
//single pramater char name[]
void printName(char name[]){
    printf("Hello %s\n" , name );
}

//MUltiple Pramater 

void MUltiplePrameter(char name[], int age ){
    printf("Hello. %s  your age is %d \n" , name , age ) ;
}

int main(void){
    
    // Talk();
    // calcuted();
    // printName("ATikur Islam");
    // MUltiplePrameter("Tarikil Islam" , 32);
    // MUltiplePrameter(" Islam" , 54);



    // multiple pramater pass but user input ;
    char username[10];
    int age ;  

    printf("what is your name :\n") ;
    scanf("%9s" , username);
    
    printf("what is your age :\n");
    scanf("%d" , &age);

    MUltiplePrameter(username , age);
    MUltiplePrameter(username , age);

    return 0 ; 
}