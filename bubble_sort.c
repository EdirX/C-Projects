//sorting bubble sort//

#include <stdio.h>
void swap (int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

void print_array(int how_many, int data[], char *str)
{
    int i;
    printf("%s",str);

    for(i = 0; i < how_many; i++)
    printf("%d\t", data[i]);
}

void bubble(int data[], int how_many)
{
    int i, j;
    int go_on;
    int swapped; // Add this flag

    for(i = 0; i < how_many; i++){
        print_array(how_many, data, "\ninside bubble\n");
        printf("i =%d, input any int to continue:", i);
        scanf("%d", &go_on);
        
        swapped = 0; // Initialize flag as 0 for each pass
        for(j = how_many -1; j > i; j--)
            if (data[j-1] > data[j]) {
                swap(&data[j-1], &data[j]);
                swapped = 1; // Set flag to 1 if swap occurred
            }
        
        if (!swapped) // If no swaps occurred in this pass, break out of the loop
            break;
    }
}


int main(void)
{
    const int SIZE = 8;
    int grades []= {78, 67, 92, 83, 88, 95, 63, 75};

    print_array(SIZE, grades, "My grades\n");
    printf("\n\n");
    bubble(grades, SIZE);
    print_array(SIZE, grades, "My sorted grades\n");
    printf("\n\n");
    return 0;
}