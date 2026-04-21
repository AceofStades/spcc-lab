#include <stdio.h>
#include <string.h>

char stack[20], input[20];
int top = -1, i = 0;

void print_status(char *action) {
    stack[top+1] = '\0';
    printf("\n%-10s\t%-10s\t%s", stack, &input[i], action);
}

void check() {
    for(int z=0; z<=top; z++) {
        if(stack[z] == 'i' && stack[z+1] == 'd') {
            stack[z] = 'E';
            top--;
            print_status("Reduce E->id");
            check();
        }
    }
    for(int z=0; z<=top-2; z++) {
        if(stack[z] == 'E' && (stack[z+1] == '+' || stack[z+1] == '*') && stack[z+2] == 'E') {
            stack[z] = 'E';
            top -= 2;
            print_status("Reduce E->E+E / E*E");
            check();
        }
    }
}

int main() {
    printf("Enter input string (e.g., id+id): ");
    scanf("%s", input);
    
    int len = strlen(input);
    printf("\nStack\t\tInput\t\tAction");
    
    for(i=0; i<len; ) {
        if(input[i] == 'i' && input[i+1] == 'd') {
            stack[++top] = input[i++];
            stack[++top] = input[i++];
            print_status("Shift");
        } else {
            stack[++top] = input[i++];
            print_status("Shift");
        }
        check();
    }
    
    if(top == 0 && stack[top] == 'E') printf("\n\nAccepted!\n");
    else printf("\n\nRejected!\n");
    return 0;
}
