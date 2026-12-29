#include <stdio.h>
#include <string.h>

int main(){
    FILE *fp = fopen("/proc/net/route" , "r");

    if(fp ==  NULL ){ 
        printf("file does not exist \n") ;
    return 1 ;
    }

    char line[256];
    

    while (fgets(line , sizeof(line) , fp) != NULL){
            printf(" %s" , line );
         
    }


    fclose(fp);
    return 0 ; 
}