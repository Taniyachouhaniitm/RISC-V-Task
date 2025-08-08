#include <stdio.h>
#include <stdlib.h>
#include "instructions.h"

int main() {
    FILE *file = fopen("regenerated.yaml", "w");
    if (file == NULL) {
        perror("Failed to open file");
        return 1;
    }

    fprintf(file, "%s", instructions_yaml);  
    fclose(file);

    printf("YAML file generated: regenerated.yaml\n");
    return 0;
}