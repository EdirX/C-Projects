#include <stdio.h>

int main(void)
{
    char c = 'a';
    printf ("c in ASCII is %d\n", c);
    printf ("c the character %c\n", c);
    printf ("three consecutives chars are: %c%c%c \n", c, c+1, c+2);
    printf ("three bell rings chars are: %c%c%c \n", '\a', '\a', '\a');
    return 0;
}