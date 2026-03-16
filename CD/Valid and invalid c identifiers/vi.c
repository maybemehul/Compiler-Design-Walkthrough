%{
#include <stdio.h>
%}

%%

[a-zA-Z_][a-zA-Z0-9_]*   { printf("%s is a valid identifier\n", yytext); }

[0-9][a-zA-Z0-9_]*       { printf("%s is an invalid identifier\n", yytext); }

[^a-zA-Z0-9_\n]+         { printf("%s is an invalid identifier\n", yytext); }


%%

int yywrap()
{
    return 1;
}

int main()
{
    printf("Enter identifier:\n");
    yylex();
    return 0;
}
