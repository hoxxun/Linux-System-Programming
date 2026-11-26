#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>
#include <string.h>

#define BUFFER_SIZE 256

int main(void)
{
    FILE * write_fp;
    char buffer[BUFFER_SIZE + 1];

    sprintf(buffer, "Linux pipe System call ...\n");

    write_fp = popen("od -c", "w");
    if(write_fp != NULL)
    {
        fwrite(buffer, sizeof(char), strlen(buffer), write_fp);
        pclose(write_fp);
        exit(EXIT_SUCCESS);
    }
    exit(EXIT_FAILURE);
}