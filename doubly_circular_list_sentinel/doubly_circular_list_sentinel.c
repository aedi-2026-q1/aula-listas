#include "doubly_circular_list_sentinel.h"

#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

typedef struct Node {
    Element element;
    struct Node* next;
    struct Node* prev;
} Node;

struct DLinkedList {
    Node* sentinel;
    size_t size;
};

DLinkedList* dlist_create() {
    DLinkedList* list = malloc(sizeof(DLinkedList));

    // Create sentinel node
    list->sentinel = malloc(sizeof(Node));
    list->sentinel->next = list->sentinel;
    list->sentinel->prev = list->sentinel;
    list->size = 0;

    return list;
}

void dlist_destroy(DLinkedList* list) {
    Node* cur = list->sentinel->next;

    while (cur != list->sentinel) {
        Node* trash = cur;
        cur = cur->next;
        free(trash);
    }

    free(list->sentinel);
    free(list);
}

Node* create_node(Element element) {
    Node* new_node = malloc(sizeof(Node));

    new_node->element = element;
    new_node->next = NULL;
    new_node->prev = NULL;

    return new_node;
}

void dlist_insert_first(DLinkedList* list, Element element) {
    Node* new_node = create_node(element);

    // Insert after sentinel
    new_node->prev = list->sentinel;        // (1)
    new_node->next = list->sentinel->next;  // (2)
    list->sentinel->next->prev = new_node;  // (3)
    list->sentinel->next = new_node;        // (4)

    list->size++;
}

void dlist_print_forward(DLinkedList* list) {
    Node* cur = list->sentinel->next;

    while (cur != list->sentinel) {
        element_print(&cur->element);
        cur = cur->next;
        if (cur != list->sentinel) {
            printf(" -> ");
        }
    }
    printf("\n");
}

void dlist_print_reverse(DLinkedList* list) {
    Node* cur = list->sentinel->prev;

    while (cur != list->sentinel) {
        element_print(&cur->element);
        cur = cur->prev;
        if (cur != list->sentinel) {
            printf(" -> ");
        }
    }
    printf("\n");
}
