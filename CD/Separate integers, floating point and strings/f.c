%{
#include <stdio.h>
%}

%%

[0-9]+"."[0-9]+      { printf("%s is a floating point number\n", yytext); }

[0-9]+               { printf("%s is an integer\n", yytext); }

\"[^\"]*\"           { printf("%s is a string\n", yytext); }

[ \t\n]+             ;

.                    ;

%%

int yywrap()
{
    return 1;
}

int main()
{
    printf("Enter input:\n");
    yylex();
    return 0;
}
