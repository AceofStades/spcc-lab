#include <stdio.h>
#include <string.h>
#include <stdlib.h>

// Pass 1 of 2-Pass Assembler (Generates Symbol Table and Location Counter)
int main() {
    char label[10], opcode[10], operand[10];
    int lc = 0;
    
    FILE *fp = fopen("input.txt", "r");
    if (!fp) {
        printf("Error: Create input.txt with format: Label Opcode Operand (use '-' for blank)\n");
        return 1;
    }
    
    printf("Symbol Table:\nLabel\tAddress\n");
    
    while(fscanf(fp, "%s %s %s", label, opcode, operand) != EOF) {
        if(strcmp(opcode, "START") == 0) {
            lc = atoi(operand); // Set starting location counter
        } else {
            if(strcmp(label, "-") != 0) {
                printf("%s\t%d\n", label, lc); // Found a symbol
            }
            lc += 1; // Assuming 1 byte per instruction for simplicity
        }
    }
    
    fclose(fp);
    return 0;
}
