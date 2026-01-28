// structures assignment option 1//


#include <stdio.h>

typedef enum month {jan, feb, mar, apr, may, jun, jul, aug, sep, oct, nov, dec} month; // declare type for months //
typedef struct date { month m; int d} date; // definition to struct date //

 // function to print month //
void print_month(month m) {
    switch (m) {
        case jan: printf("January "); break;
        case feb: printf("February "); break;
        case mar: printf("March "); break;
        case apr: printf("April "); break;
        case may: printf("May "); break;
        case jun: printf("June "); break;
        case jul: printf("July "); break;
        case aug: printf("August "); break;
        case sep: printf("September "); break;
        case oct: printf("October "); break;
        case nov: printf("November "); break;
        case dec: printf("December "); break;
    }
}

// Function to print date //
void printdate(date d) {
    printf("%d ", d.d);
    print_month(d.m);
    printf("\n");
}

 // function to calculate day //
date next_day(date d) {
    switch (d.m) {
        case apr: case jun: case sep: case nov:
            if (d.d < 30) d.d++;
            else { d.d = 1; d.m++; }
            break;
        case feb:
            if (d.d < 28) d.d++;
            else { d.d = 1; d.m++; }
            break;
       default:
            if (d.d < 31) d.d++;
            else { d.d = 1; d.m = (d.m == dec) ? jan : d.m + 1; }
            break;
    }
    return d;
}

    // creating requested dates //
int main() {
    date dates [] = {{jan, 1}, {jan, 2}, {feb, 28}, {mar,14}, {oct,31}, {dec,31}};
    for(int i = 0; i < 6; i++) {
        printdate(dates[i]);
        date next_day_date = next_day(dates[i]);
        printdate(next_day_date);
    }
   return 0; 
}
