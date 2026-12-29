#include <stdio.h>

void  what_inside_arp();

int main(void) {
    what_inside_arp();
    return 0 ;
}

void what_inside_arp(){
    FILE *FileData = fopen("/proc/net/arp" ,"r");
    char TEXTDATA[256] ;
    // fgets(TEXTDATA ,sizeof(TEXTDATA),FileData);
    if (FileData == NULL){
        perror("Failed to reach /proc/net/arp ");
    }

         printf("Tha Data is Success..ful to read. \n");
         int LINE = 0 ;

        while (fgets(TEXTDATA ,sizeof(TEXTDATA) , FileData) != NULL)
        {
            printf("line : %d : %s" ,LINE , TEXTDATA );
            LINE++;
        }
        
 
    fclose(FileData);
}