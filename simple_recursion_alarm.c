
#include <stdio.h>

int main(void)
{
    int n;
 printf("set a timer:");
 scanf("%d", &n);
    while (n>0)
{
        printf("time is %d \n",n);
    n--;
    }
    printf("Blast Off\n");
}



// OR we could
#include <stdio.h>

    void recursive_countdown (int n)
{

    if (n==0)
    printf("blast off\n");
    else
    {
        printf("time is %d\n",n);
        recursive_countdown(n-1);
    }
}

int main(void) {
    int n;
    printf("set a timer:");
    scanf("%d", &n);
    recursive_countdown(n);
    return 0;
}