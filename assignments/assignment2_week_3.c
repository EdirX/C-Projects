#include<stdio.h>
#include<math.h> //includes sine and cosine

int main(void)
{ 
double i;
printf("Number\t\tSine\t\tCosine\n"); // writes the three headers for the tables//
for(i = 0.0; i <=1.0; i+=0.1)
{
printf("%lf\t\t%lf\t\t%lf\n", i, sin(i), cos(i)); //prints the values of numbers, sine and cosine
}
return 0;
}