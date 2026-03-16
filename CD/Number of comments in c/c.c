%{
#include <stdio.h>
int count;
%}

%%

"//".*      { count++; }
"/*"([^*]|\*+[^*/])*\*+"/"    { count++; }
[ /t/n]  ;
. ;
%%

int yywrap()
{
    return 1;
}

int main(){
    printf("\nEnter C program:\n");
    yylex();
    printf("\nNumber of comments in the program = %d\n", count);
    return 0;

}
