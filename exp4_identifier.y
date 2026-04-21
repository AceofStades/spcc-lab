%{
#include <stdio.h>
#include <stdlib.h>
int yylex();
void yyerror(char *s);
%}
%token ID NL
%%
stmt: ID NL { printf("Valid Identifier\n"); exit(0); }
    | error NL { printf("Invalid Identifier\n"); exit(0); }
    ;
%%
void yyerror(char *s) {}
int main() {
    printf("Enter identifier: ");
    yyparse();
    return 0;
}
