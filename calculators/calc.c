/*Read in three floats and print Sum
*/
#include <stdio.h>

int main(void)
{
	float a, b, c, sum;
	printf("input three floats:");
	scanf ("%f%f%f", &a, &b, &c);
	printf("a =%f, b= %f, c=%f\n", a, b, c);
	sum= a + b + c;1
	printf("sum=%f\n\n", sum);
	return 0;
}