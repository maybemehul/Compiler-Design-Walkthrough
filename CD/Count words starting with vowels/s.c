%{
#include <stdio.h>
int count = 0;
%}

%%

[aeiouAEIOU]        { count++; }
[ \t\n]+  ;
.         ;

%%

int yywrap()
{
    return 1;
}

int main(){
    printf("Enter text:\n");
    yylex();

    printf("\nNumber of lines starting with vowels =%d\n", count);
    return 0;
}
