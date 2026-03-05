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

static bool dlist_is_position_valid(DLinkedList* list, size_t position) {
    return position < list->size;
}

static void dlist_error(const char* message) {
    fprintf(stderr, "Error: %s\n", message);
}

/**
 * Creates and initializes an empty doubly circular linked list with sentinel.
 * @return pointer to the newly created list
 */
DLinkedList* dlist_create() {
    DLinkedList* list = malloc(sizeof(DLinkedList));

    // Create sentinel node
    list->sentinel = malloc(sizeof(Node));
    list->sentinel->next = list->sentinel;
    list->sentinel->prev = list->sentinel;
    list->size = 0;

    return list;
}

/**
 * Frees all nodes and the list structure.
 * @param list pointer to the list to destroy
 */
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

/**
 * Helper: allocates and initializes a new node.
 * @param element the value to store in the node
 * @return pointer to the newly created node
 */
Node* create_node(Element element) {
    Node* new_node = malloc(sizeof(Node));

    new_node->element = element;
    new_node->next = NULL;
    new_node->prev = NULL;

    return new_node;
}

/**
 * Inserts element at the beginning of the list.
 * @param list pointer to the list
 * @param element the value to insert
 */
void dlist_insert_first(DLinkedList* list, Element element) {
    Node* new_node = create_node(element);

    // Insert after sentinel
    new_node->prev = list->sentinel;        // (1)
    new_node->next = list->sentinel->next;  // (2)
    list->sentinel->next->prev = new_node;  // (3)
    list->sentinel->next = new_node;        // (4)

    list->size++;
}

/**
 * Prints all elements forward from first to last.
 * @param list pointer to the list
 */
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

/**
 * Prints all elements in reverse from last to first.
 * @param list pointer to the list
 */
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

/**
 * Inserts element at the end of the list.
 * @param list pointer to the list
 * @param element the value to insert
 */
void dlist_insert_last(DLinkedList* list, Element element) {
    Node* new_node = create_node(element);

    // Insert before sentinel
    new_node->next = list->sentinel;        // (1)
    new_node->prev = list->sentinel->prev;  // (2)
    list->sentinel->prev->next = new_node;  // (3)
    list->sentinel->prev = new_node;        // (4)

    list->size++;
}

/**
 * Inserts element at a specific position.
 * The position must be between 0 and the current size of the list (inclusive).
 * The previous element at that position (if any) and all subsequent elements are shifted to the right.
 * @param list pointer to the list
 * @param position position to insert at
 * @param element the value to insert
 */
void dlist_insert_at(DLinkedList* list, size_t position, Element element) {
    if (!dlist_is_position_valid(list, position)) {
        dlist_error("Invalid position");
    } else {
        Node* cur = list->sentinel->next;

        for (size_t i = 0; i < position; i++) {
            cur = cur->next;
        }

        Node* new_node = create_node(element);

        new_node->next = cur;               // (i)
        new_node->prev = cur->prev;         // (ii) 
        cur->prev->next = new_node;         // (iii)
        cur->prev = new_node;               // (iv) 

        list->size++;
    }
}

/**
 * Removes and frees the first element.
 * @param list pointer to the list
 */
void dlist_remove_first(DLinkedList* list) {
    if (dlist_is_empty(list)) {
        dlist_error("List is empty");
    } else {
        Node* trash = list->sentinel->next;

        trash->next->prev = list->sentinel;
        list->sentinel->next = trash->next;

        free(trash);
        list->size--;
    }
}

/**
 * Removes and frees the last element.
 * @param list pointer to the list
 */
void dlist_remove_last(DLinkedList* list) {
    if (dlist_is_empty(list)) {
        dlist_error("List is empty");
    } else {
        Node* trash = list->sentinel->prev;

        trash->prev->next = list->sentinel;
        list->sentinel->prev = trash->prev;

        free(trash);
        list->size--;
    }
}

/**
 * Removes and frees element at a specific position.
 * @param list pointer to the list
 * @param position position to remove from
 */
void dlist_remove_at(DLinkedList* list, size_t position) {
    if (!dlist_is_position_valid(list, position)) {
        dlist_error("Invalid position");
    } else {
        Node* cur = list->sentinel->next;

        for (size_t i = 0; i < position; i++) {
            cur = cur->next;
        }

        cur->prev->next = cur->next;
        cur->next->prev = cur->prev;

        free(cur);
        list->size--;
    }
}

/**
 * Returns the first element without removing it.
 * @param list pointer to the list
 * @return the first element, or null element if empty
 */
Element dlist_get_first(DLinkedList* list) {
    if (dlist_is_empty(list)) {
        dlist_error("List is empty");
        return element_null();
    } else {
        return list->sentinel->next->element;
    }
}

/**
 * Returns the last element without removing it.
 * @param list pointer to the list
 * @return the last element, or null element if empty
 */
Element dlist_get_last(DLinkedList* list) {
    if (dlist_is_empty(list)) {
        dlist_error("List is empty");
        return element_null();
    } else {
        return list->sentinel->prev->element;
    }
}

/**
 * Returns element at a specific position without removing it.
 * @param list pointer to the list
 * @param position position to get
 * @return the element at position, or null element if invalid position
 */
Element dlist_get_at(DLinkedList* list, size_t position) {
    if (!dlist_is_position_valid(list, position)) {
        dlist_error("Invalid position");
        return element_null();
    } else {
        Node* cur = list->sentinel->next;

        for (size_t i = 0; i < position; i++) {
            cur = cur->next;
        }

        return cur->element;
    }
}

/**
 * Updates the element at a specific position.
 * @param list pointer to the list
 * @param position position to update
 * @param element the new value
 */
void dlist_set_at(DLinkedList* list, size_t position, Element element) {
    if (!dlist_is_position_valid(list, position)) {
        dlist_error("Invalid position"); 
    } else {
        Node* cur = list->sentinel->next;

        for (size_t i = 0; i < position; i++) {
            cur = cur->next;
        }

        cur->element = element;
    }
}

/**
 * Returns the number of elements in the list.
 * @param list pointer to the list
 * @return the number of elements
 */
size_t dlist_size(DLinkedList* list) {
    return list->size;
}

/**
 * Checks if the list is empty.
 * @param list pointer to the list
 * @return true if empty, false otherwise
 */
bool dlist_is_empty(DLinkedList* list) {
    return list->size == 0;
}
