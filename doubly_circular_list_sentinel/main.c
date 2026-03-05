#include "doubly_circular_list_sentinel.h"

#include <stdio.h>

void test_insert_first(void) {
    DLinkedList* list = dlist_create();

    printf("Inserting elements at the beginning of the list:\n");
    for (int i = 0; i < 10; i++) {
        dlist_insert_first(list, i + 1);
    }

    dlist_print_forward(list);
    dlist_print_reverse(list);

    dlist_destroy(list); 
}

void test_insert_last(void) {
    DLinkedList* list = dlist_create();

    printf("Inserting elements at the end of the list:\n");
    for (int i = 0; i < 10; i++) {
        dlist_insert_last(list, i + 1);
    }

    dlist_print_forward(list);
    dlist_print_reverse(list);

    dlist_destroy(list); 
}

void test_insert_at(void) {
    DLinkedList* list = dlist_create();

    printf("Initial list:\n");
    for (int i = 0; i < 10; i++) {
        dlist_insert_last(list, i + 1);
    }

    dlist_print_forward(list);
    printf("Inserting element at position 0:\n");
    dlist_insert_at(list, 0, 50);
    dlist_print_forward(list);
    printf("Inserting element at the last position:\n");
    dlist_insert_at(list, dlist_size(list) - 1, 60);
    dlist_print_forward(list);
    printf("Inserting element at position 7:\n");
    dlist_insert_at(list, 7, 80);
    dlist_print_forward(list);

    dlist_destroy(list); 
}

void test_remove_first(void) {
    DLinkedList* list = dlist_create();

    for (int i = 0; i < 10; i++) {
        dlist_insert_last(list, i + 1);
    }
    printf("Initial list:\n");
    dlist_print_forward(list);

    dlist_print_forward(list);
    
    printf("Removing elements from the beginning of the list:\n");
    for (int i = 0; i < 10; i++) {
        dlist_remove_first(list);
        dlist_print_forward(list);
    }

    dlist_destroy(list);
}

void test_remove_last(void) {
    DLinkedList* list = dlist_create();

    printf("Initial list:\n");
    for (int i = 0; i < 10; i++) {
        dlist_insert_last(list, i + 1);
    }

    dlist_print_forward(list);
    printf("Removing elements from the end of the list:\n");
    for (int i = 0; i < 10; i++) {
        dlist_remove_last(list);
        dlist_print_forward(list);
    }

    dlist_destroy(list);
}

void test_remove_at(void) {
    DLinkedList* list = dlist_create();

    for (int i = 0; i < 10; i++) {
        dlist_insert_last(list, i + 1);
    }
    printf("Initial list:\n");
    dlist_print_forward(list);
    printf("Removing element at position 0:\n");
    dlist_remove_at(list, 0);
    dlist_print_forward(list);
    printf("Removing element at the last position:\n");
    dlist_remove_at(list, dlist_size(list) - 1);
    dlist_print_forward(list);
    printf("Removing element at position 4:\n");
    dlist_remove_at(list, 4);
    dlist_print_forward(list);

    dlist_destroy(list);
}

int main() {
    printf("Testing insert first:\n");
    test_insert_first();
    printf("\nTesting insert last:\n");
    test_insert_last();
    printf("\nTesting insert at:\n");
    test_insert_at();
    printf("\nTesting remove first:\n");
    test_remove_first();
    printf("\nTesting remove last:\n");
    test_remove_last();
    printf("\nTesting remove at:\n");
    test_remove_at();

    return 0;
}
