%{
#include <stdio.h>
int yylex();
void yyerror(char *s);
%}
%token NUM
%left '+' '-'
%left '*' '/'
%%
S: E { printf("Result = %d\n", $1); }
 ;
E: E '+' E { $$ = $1 + $3; }
 | E '-' E { $$ = $1 - $3; }
 | E '*' E { $$ = $1 * $3; }
 | E '/' E { $$ = $1 / $3; }
 | '(' E ')' { $$ = $2; }
 | NUM { $$ = $1; }
 ;
%%
void yyerror(char *s) { printf("Error\n"); }
int main() {
    printf("Enter expression: ");
    yyparse();
    return 0;
}
