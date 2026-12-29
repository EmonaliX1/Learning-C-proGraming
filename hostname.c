#include <stdio.h>
#include <unistd.h>
#include <limits.h>

int main(void) {
#ifdef HOST_NAME_MAX
    char hostname[HOST_NAME_MAX + 1];
#else
    char hostname[256];
#endif

    if (gethostname(hostname, sizeof(hostname)) != 0) {
        perror("gethostname");
        return 1;
    }

    hostname[sizeof(hostname) - 1] = '\0';
    printf("Hostname: %s\n", hostname);
    return 0;
}
