#include <stdio.h>
#include <string.h>

int main() {
    char prod[20], alpha[10], beta[10];
    int idx = 3, i = 0, j = 0;
    
    printf("Enter production (e.g., E->E+T|T): ");
    scanf("%s", prod);
    
    // Check if it's left recursive: First char == Fourth char (A->A)
    if(prod[0] == prod[3]) {
        idx = 4;
        // Extract alpha (between A and |)
        while(prod[idx] != '|') {
            alpha[i++] = prod[idx++];
        }
        alpha[i] = '\0';
        
        // Extract beta (after |)
        idx++;
        while(prod[idx] != '\0') {
            beta[j++] = prod[idx++];
        }
        beta[j] = '\0';
        
        printf("Grammar without left recursion:\n");
        printf("%c -> %s%c'\n", prod[0], beta, prod[0]);
        printf("%c' -> %s%c' | epsilon\n", prod[0], alpha, prod[0]);
    } else {
        printf("No Left Recursion found.\n");
    }
    return 0;
}
