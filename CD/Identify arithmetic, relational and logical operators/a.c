%{
#include <stdio.h>
%}

%%

"=="|"!="|"<="|">="|"<"|">"     { printf("%s is a Relational Operator\n", yytext); }

"&&"|"||"|"!"                   { printf("%s is a Logical Operator\n", yytext); }

"+"|"-"|"*"|"/"|"%"             { printf("%s is an Arithmetic Operator\n", yytext); }

[ \t\n]+                        ;

.                               { printf("%s is not a valid operator\n", yytext); }

%%

int yywrap()
{
    return 1;
}

int main()
{
    printf("Enter operators:\n");
    yylex();
    return 0;
}
