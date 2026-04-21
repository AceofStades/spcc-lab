%{
#include <stdio.h>
#include <stdlib.h>
int yylex();
void yyerror(char *s);
%}
%token INT FLOAT NL
%%
stmt: INT NL { printf("Valid Integer\n"); exit(0); }
    | FLOAT NL { printf("Valid Float\n"); exit(0); }
    | error NL { printf("Invalid Number\n"); exit(0); }
    ;
%%
void yyerror(char *s) {}
int main() {
    printf("Enter number: ");
    yyparse();
    return 0;
}
