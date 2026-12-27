#include <stdio.h>

void Myfunction();
void AnotherFunction();

int main(void){
    Myfunction();
    return 0;
}

void Myfunction(){
    printf("hello coder it First Function .\n");
    AnotherFunction();
}

void AnotherFunction(){
    printf("It is Function calling inside my function .");
}

