%{
#include <stdio.h>
int count = 0;
%}

%%

.*\.\n    { count++; }
.*\n      ;

%%

int yywrap(){
    return 1;
}

int main(){
    printf("Enter the text\n");
    yylex();
    printf("\nNumber of lines ending in full stop = %d", count);
    return 0;
}

