%{
#include <stdio.h>

int vowels = 0;
int consonants = 0;
int digits = 0;
int special = 0;
%}

%%

[aeiouAEIOU]        { vowels++; }

[b-df-hj-np-tv-zB-DF-HJ-NP-TV-Z]    { consonants++; }

[0-9]               { digits++; }

[^a-zA-Z0-9\n]      { special++; }

\n                  { return 0; }

%%

int yywrap(){}

int main()
{
    printf("Enter the input string:\n");
    yylex();

    printf("\nNumber of vowels = %d\n", vowels);
    printf("Number of consonants = %d\n", consonants);
    printf("Number of digits = %d\n", digits);
    printf("Number of special characters = %d\n", special);

    return 0;
}
