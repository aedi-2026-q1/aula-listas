#ifndef DOUBLY_CIRCULAR_LIST_SENTINEL
#define DOUBLY_CIRCULAR_LIST_SENTINEL

#include "element.h"
#include <stdbool.h>
#include <stddef.h>

typedef struct DLinkedList DLinkedList;

DLinkedList* dlist_create();
void dlist_destroy(DLinkedList* list);
void dlist_insert_first(DLinkedList* list, Element element);
bool dlist_is_empty(DLinkedList* list);
void dlist_print_forward(DLinkedList* list);
void dlist_print_reverse(DLinkedList* list);

#endif
