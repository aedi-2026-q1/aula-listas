#include "linked_list.h"
#include <stdio.h>

/**
 * Demonstrates insert_first() operation
 */
void demo_insert_first() {
    printf("--- Insert First ---\n");
    LinkedList* list = list_create();
    
    list_insert_first(list, 10);
    printf("After insert 10: ");
    list_print(list);
    
    list_insert_first(list, 5);
    printf("After insert 5:  ");
    list_print(list);
    
    list_destroy(list);
    printf("\n");
}

/**
 * Demonstrates insert_last() operation
 */
void demo_insert_last() {
    printf("--- Insert Last ---\n");
    LinkedList* list = list_create();
    
    list_insert_last(list, 10);
    printf("After insert 10: ");
    list_print(list);
    
    list_insert_last(list, 20);
    printf("After insert 20: ");
    list_print(list);
    
    list_destroy(list);
    printf("\n");
}

/**
 * Demonstrates insert_after() operation
 */
void demo_insert_after() {
    printf("--- Insert After ---\n");
    LinkedList* list = list_create();
    
    list_insert_first(list, 10);
    list_insert_first(list, 5);
    printf("Initial list:       ");
    list_print(list);
    
    list_insert_after(list, 0, 7);
    printf("After insert 7 at 0: ");
    list_print(list);
    
    list_destroy(list);
    printf("\n");
}

/**
 * Demonstrates remove_first() operation
 */
void demo_remove_first() {
    printf("--- Remove First ---\n");
    LinkedList* list = list_create();
    
    list_insert_first(list, 30);
    list_insert_first(list, 20);
    list_insert_first(list, 10);
    printf("Initial list: ");
    list_print(list);
    
    list_remove_first(list);
    printf("After remove: ");
    list_print(list);
    
    list_destroy(list);
    printf("\n");
}

/**
 * Demonstrates remove_last() operation
 */
void demo_remove_last() {
    printf("--- Remove Last ---\n");
    LinkedList* list = list_create();
    
    list_insert_last(list, 10);
    list_insert_last(list, 20);
    list_insert_last(list, 30);
    printf("Initial list: ");
    list_print(list);
    
    list_remove_last(list);
    printf("After remove: ");
    list_print(list);
    
    list_destroy(list);
    printf("\n");
}

/**
 * Demonstrates remove_at() operation
 */
void demo_remove_at() {
    printf("--- Remove At ---\n");
    LinkedList* list = list_create();
    
    list_insert_last(list, 10);
    list_insert_last(list, 20);
    list_insert_last(list, 30);
    printf("Initial list:     ");
    list_print(list);
    
    list_remove_at(list, 1);
    printf("After remove at 1: ");
    list_print(list);
    
    list_destroy(list);
    printf("\n");
}

int main() {    
    demo_insert_first();
    demo_insert_last();
    demo_insert_after();
    demo_remove_first();
    demo_remove_last();
    demo_remove_at();

    return 0;
}
