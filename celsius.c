#include <stdio.h>
int main (void)
{

    int fahrenheit, celsius;

    printf ("please enter fahrenheit as an integer:");
    scanf("%d", &fahrenheit);
    celsius = (fahrenheit - 32)/1.8; //note connversion
    printf("\n %d fahrenheit is %d celsius.\n", fahrenheit, celsius);
    return 0;
}