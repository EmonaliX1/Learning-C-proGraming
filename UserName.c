#include <stdio.h>

void userName(char name[]);

char users[64];

int main (void){
    printf("Inter Your Name :  ");
    scanf("%63s", users);
    userName(users);
}

void userName(char name[]){
    printf("Hello Mr. %s How are you ! \n", name);
}