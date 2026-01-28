#include <stdio.h>

typedef enum month { jan, feb, mar, apr, may, jun, jul, aug, sep, oct, nov, dec } month;
typedef struct date { enum month m; int d; } date;

static   char * const  the_month[] = { "January", "February", "March", "April", "May", "June",
                                        "July", "August", "September", "October","November",
                                         "December",};


void print_month(struct date date) {
    switch (date.m) {
      case jan: ;case feb:
      case mar: ;case apr:
      case may: ;case jun:
      case jul: ;case aug:
      case sep: ;case oct:
      case nov: ;case dec:
printf("%s %d\n", the_month[date.m], date.d); break;


    }
}

date next_day(struct date next) {
    int last_day;
    switch (next.m) {
      case jan: ;case mar:
      case may: ;case jul:
      case aug: ;case oct:
      case dec:

        last_day = 31;
        break;

      case apr: ;case jun:
      case sep: ;case nov:
        last_day = 30; break;
      case feb: ;last_day = 28;
        break;

        return next;
    }
    if (next.d++ == last_day) {
        next.d = 1;
        if (next.m++ == dec) {
            next.m = jan;
            }
    }
    printf("%s %d\n", the_month[next.m],next.d );
    return next;
}

int main() {
    struct date date_one = { jan, 1};
    struct date date_two = { feb, 28};
    struct date date_three = { mar, 14};
    struct date date_four = { oct, 31};
    struct date date_five = { dec, 31};

    printf("---------The dates are--------\n\n");
    print_month(date_one);
    printf("Next day: ");
    next_day(date_one);
    printf("\n");
    print_month(date_two);
    printf("Next day: ");
    next_day(date_two);
    printf("\n");
    print_month(date_three);
    printf("Next day: ");
    next_day(date_three);
    printf("\n");
    print_month(date_four);
    printf("Next day: ");
    next_day(date_four);
    printf("\n");
    print_month(date_five);
    printf("Next day: ");
    next_day(date_five);
    printf(" \n+++++++ Please press any key to exit if you done +++++++\n");

  return 0;
}