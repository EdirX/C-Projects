#include <iostream>
#include <cmath>

int main() {
    double x ; // the value for which sine is to be calculated
    printf("Enter a value between 0 and 1 (non-inclusive): ");
    scanf("%lf", &x );
    double sine = sin(x * M_PI); // calculate sine using the sin() function from cmath library
    printf("Sine of %lf is %f", x, sine);
    return 0;
}