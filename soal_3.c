#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    char input[1005];
    char words[305][75];
    int count = 0;

    fgets(input, sizeof(input), stdin);

    char *token = strtok(input, " \n");
    while (token) {
        int duplicate = 0;
        for (int i = 0; i < count; i++) {
            if (strcmp(words[i], token) == 0) {
                duplicate = 1;
                break;
            }
        }
        if (!duplicate) {
            if (count > 0) printf(" ");
            printf("%s", token);
            strcpy(words[count++], token);
        }
        token = strtok(NULL, " \n");
    }
    printf("\n");
    return 0;
}