%{
#include "y.tab.h"
%}
%%
[0-9]+            { return INT; }
[0-9]+\.[0-9]+    { return FLOAT; }
\n                { return NL; }
.                 { return yytext[0]; }
%%
int yywrap() { return 1; }
