/* demonstrate loop with while*/

#include <stdio.h>
int main (void)
{
    int repeat =0;
    printf("how strong is your love 1-10? :");
    scanf("%d", &repeat);
    printf("\n I love you very");
    while (repeat >0)
    {
        printf("\n very");
        repeat--;
    };
    printf(" much.\n\n");
    return 0;
}