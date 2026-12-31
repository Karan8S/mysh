#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_INPUT 1024
#define MAX_ARGS 64

int main(void) {
    char input[MAX_INPUT];
    char *args[MAX_ARGS];

    while (1) {
        // 1. Prompt & read input
        printf("mysh> ");
        fflush(stdout);
        if (fgets(input, sizeof(input), stdin) == NULL) break;
        input[strcspn(input, "\n")] = '\0';

        // 2. Reset i = 0 and split input into args[]
        int i = 0;
        char *token = strtok(input, " \t");
        while (token != NULL && i < MAX_ARGS - 1) {
            args[i++] = token;
            token = strtok(NULL, " \t");
        }
        args[i] = NULL;

        // 3. Check for empty line or "exit"
        if (args[0] == NULL) continue;
        if (strcmp(args[0], "exit") == 0) break;

        // 4. Print parsed args
        for (int j = 0; args[j] != NULL; j++) {
            printf("arg[%d]: %s\n", j, args[j]);
        }
    }

    return 0;
}