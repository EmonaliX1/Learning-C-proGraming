#include <stdio.h>
#include <string.h>

static int router_mac_finder(const char  *target_IP , char *mac , size_t mac_Size);

int main(){
  const char *IpAddress = "192.168.0.145";

    char mac[32]= {0} ;

    if((router_mac_finder(IpAddress , mac , sizeof(mac)))== 1){
        printf("Router IP : %s \n" , IpAddress );
        printf("Router Mac : %s\n" , mac ) ;

    }

return 0 ;
}

static int router_mac_finder(const char *target_IP , char *mac , size_t mac_Size){
    FILE *fptr = fopen("/proc/net/arp" , "r");
    if(fptr == NULL){
        return 0 ; 
    }
    char DataReader[254];
    
    if(fgets(DataReader , sizeof(DataReader) , fptr) == NULL){ // it used to escape the header line int he arp file 
        fclose(fptr) ;
         return 0 ;
    }

    while(fgets(DataReader, sizeof(DataReader) , fptr) != NULL){
        char ip[64] ; char hwtype[32] ; char macAddres[32] ; char flages[16] ;
        sscanf(DataReader , "%63s %31s %31s %15s" , ip , hwtype , flages , macAddres);
        if(strcmp(target_IP , ip) == 0 ){
            snprintf(mac,  mac_Size , "%s" , macAddres);
            fclose(fptr);
            return 1 ;
        }
        else {
            continue;
        }
    }
    fclose(fptr);
    return 0 ;
}

