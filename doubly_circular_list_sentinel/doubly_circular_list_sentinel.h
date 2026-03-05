#ifndef DOUBLY_CIRCULAR_LIST_SENTINEL
#define DOUBLY_CIRCULAR_LIST_SENTINEL

#include "element.h"
#include <stdbool.h>
#include <stddef.h>

typedef struct DLinkedList DLinkedList;

DLinkedList* dlist_create();
void dlist_destroy(DLinkedList* list);
void dlist_insert_first(DLinkedList* list, Element element);
void dlist_insert_last(DLinkedList* list, Element element);
void dlist_insert_at(DLinkedList* list, size_t pos, Element element);
void dlist_remove_first(DLinkedList* list);
void dlist_remove_last(DLinkedList* list);
void dlist_remove_at(DLinkedList* list, size_t pos);
bool dlist_is_empty(DLinkedList* list);
size_t dlist_size(DLinkedList* list);
void dlist_print_forward(DLinkedList* list);
void dlist_print_reverse(DLinkedList* list);

#endif
