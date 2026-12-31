#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_INPUT 1024
int main(){
    char input[MAX_INPUT];
    while(1){
        printf("mysh> ");
        fflush(stdout);
        if (fgets(input, sizeof(input), stdin)== NULL) break;
    }
    return 0;
}