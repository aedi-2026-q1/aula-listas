#include "doubly_circular_list_sentinel.h"

#include <stdio.h>

int main() {
    DLinkedList* list = dlist_create();

    for (int i = 0; i < 10; i++) {
        dlist_insert_first(list, i + 1);
    }

    dlist_print_forward(list);
    dlist_print_reverse(list);

    dlist_destroy(list); 

    return 0;
}
