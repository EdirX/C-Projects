#include <stdio.h>
#include <stdlib.h>
#include <time.h>

//list structure
typedef struct list {
    int data;
    struct list *next;
} list;

int is_empty(const list *l) {
    return (l == NULL);
}

list *create_list(int d) {
    list *head = malloc(sizeof(list));
    head->data = d;
    head->next = NULL;
    return head;
}

list *add_to_front(int d, list *h) {
    list *head = create_list(d);
    head->next = h;
    return head;
}

list *array_to_list(int d[], int size) {
    list *head = create_list(d[0]);
    int i;
    for (i = 1; i < size; i++) {
        head = add_to_front(d[i], head);
    }
    return head;
}

// sorts in 5 rows
void print_list(list *h, char *title) {
    printf("%s\n", title);
    int count = 0;  // Counter for elements in the current row
    while (h != NULL) {
        printf("%d :\t", h->data);
        h = h->next;
        count++;

        if (count == 5) {
            printf("\n");
            count = 0;  // Reset the counter for the new row
        }
    }

    if (count != 0) {
        printf("\n");  // Print a newline if the last row is incomplete
    }
}

// bubble sort
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void bubble(int data[], int how_many) {
    int i, j;
    for (i = 0; i < how_many; i++) {
        for (j = how_many - 1; j > i; j--) {
            if (data[j - 1] > data[j]) {
                swap(&data[j - 1], &data[j]);
            }
        }
    }
}

//random number generator and print
int main() {
    srand(time(0));

    int data[100];
    for (int i = 0; i < 100; i++) {
        data[i] = rand() % 1000;
    }

    list *head = array_to_list(data, 100);
    print_list(head, "Original List:");

    bubble(data, 100);

    print_list(array_to_list(data, 100), "Sorted List:");

    return 0;
}
