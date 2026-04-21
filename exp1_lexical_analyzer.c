#include <stdio.h>
#include <ctype.h>
#include <string.h>

int isKeyword(char buffer[]) {
    char keywords[10][10] = {"int", "float", "if", "else", "while", "do", "return", "char", "void"};
    for (int i = 0; i < 9; ++i) {
        if (strcmp(keywords[i], buffer) == 0) return 1;
    }
    return 0;
}

int main() {
    char str[] = "int a = 10 ;";
    char buffer[15];
    int i = 0, j = 0;
    
    printf("Input Code: %s\n", str);
    
    while (str[i] != '\0') {
        if (isalnum(str[i])) {
            buffer[j++] = str[i];
        } else if ((str[i] == ' ' || str[i] == '\n') && (j != 0)) {
            buffer[j] = '\0';
            j = 0;
            if (isKeyword(buffer)) printf("%s -> Keyword\n", buffer);
            else if (isdigit(buffer[0])) printf("%s -> Constant\n", buffer);
            else printf("%s -> Identifier\n", buffer);
        } else if (str[i] == '=' || str[i] == '+' || str[i] == '-') {
            printf("%c -> Operator\n", str[i]);
        } else if (str[i] == ';' || str[i] == ',') {
            printf("%c -> Separator\n", str[i]);
        }
        i++;
    }
    return 0;
}
