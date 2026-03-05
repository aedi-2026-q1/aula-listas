#include "linked_list.h"

#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

typedef struct Node {
    Element element;
    struct Node* next;
} Node;

struct LinkedList {
    Node* first;
    Node* last;
    size_t size;
};

/**
 * Prints an error message to stderr.
 * @param message error description
 */
void list_error(const char* message) {
    fprintf(stderr, "Error: %s\n", message);
}

/**
 * Checks whether a position is valid for current list bounds.
 * @param list pointer to the list
 * @param position target position
 * @return true if position is valid, false otherwise
 */
bool list_is_position_valid(LinkedList* list, size_t position) {
    return position < list_size(list);
}

/**
 * Creates and initializes an empty linked list.
 * @return pointer to the newly created list
 */
LinkedList* list_create() {
    LinkedList* list = malloc(sizeof(LinkedList));

    list->first = NULL;
    list->last = NULL;
    list->size = 0;

    return list;

}

/**
 * Frees all nodes and the list structure.
 * @param list pointer to the list to destroy
 */
void list_destroy(LinkedList* list) {
    Node* cur = list->first;

    while (cur != NULL) {
        Node* trash = cur;

        cur = cur->next;
        free(trash);
    }

    free(list);
}

/**
 * Inserts an element at the beginning of the list.
 * @param list pointer to the list
 * @param element value to insert
 */
void list_insert_first(LinkedList* list, Element element) {
    Node* new_node = malloc(sizeof(Node));

    new_node->element = element;
    new_node->next = list->first;
    list->first = new_node;
    if (list->last == NULL) {
        list->last = new_node;
    }
    list->size++;
}

/**
 * Inserts an element at the end of the list.
 * @param list pointer to the list
 * @param element value to insert
 */
void list_insert_last(LinkedList *list, Element element) {
    Node* new_node = malloc(sizeof(Node));

    new_node->element = element;
    new_node->next = NULL;

    if (list->first == NULL) {
        list->first = new_node;
        list->last = new_node;
    } else {
        list->last->next = new_node;
        list->last = new_node;
    }
    list->size++;
}

/**
 * Inserts an element after a given position.
 * The position must be valid (0 <= position < list size).
 * The new element will be inserted after the current element at position.
 * @param list pointer to the list
 * @param position position after which to insert
 * @param element value to insert
 */
void list_insert_after(LinkedList* list, size_t position, Element element) {
    if (!list_is_position_valid(list, position)) {
        list_error("Invalid position");
    } else {
        Node* cur = list->first;
        size_t i = 0;

        while (i < position) {
            cur = cur->next;
            i++;
        }

        Node* new_node = malloc(sizeof(Node));

        new_node->element = element;
        new_node->next = cur->next;
        cur->next = new_node;

        if (cur == list->last) {
            list->last = new_node;
        }
        list->size++;
    }
}

/**
 * Removes the first element from the list.
 * @param list pointer to the list
 */
void list_remove_first(LinkedList* list) {
    if (list->first != NULL) {
        Node* trash = list->first;

        list->first = list->first->next;

        if (list->first == NULL) {
            list->last = NULL;
        }

        free(trash);
        list->size--;
    }
}

/**
 * Removes the last element from the list.
 * @param list pointer to the list
 */
void list_remove_last(LinkedList* list) {
    if (list->first != NULL) {
        if (list->first == list->last) {
            free(list->first);
            list->first = NULL;
            list->last = NULL;
        } else {
            Node* cur = list->first;

            while (cur->next != list->last) {
                cur = cur->next;
            }

            Node* trash = list->last;

            list->last = cur;
            list->last->next = NULL;

            free(trash);
        }
        list->size--;
    }
}

/**
 * Removes the element at a given position.
 * @param list pointer to the list
 * @param position position to remove
 */
void list_remove_at(LinkedList* list, size_t position) {
    if (!list_is_position_valid(list, position)) {
        list_error("Invalid position");
    } else if (position == 0) {
        list_remove_first(list);
    } else {
        Node* cur = list->first;
        size_t i = 0;

        while (i < position - 1) {
            cur = cur->next;
            i++;
        }

        Node* trash = cur->next;

        cur->next = trash->next;

        if (trash == list->last) {
            list->last = cur;
        }

        free(trash);
        list->size--;
    }
}

/**
 * Returns the element stored at a given position.
 * @param list pointer to the list
 * @param position position to read
 * @return element at position, or null element for invalid position
 */
Element list_get_at(LinkedList* list, size_t position) {
    if (!list_is_position_valid(list, position)) {
        list_error("Invalid position");
        return element_null();
    } else {
        Node* cur = list->first;
        size_t i = 0;

        while (i < position) {
            cur = cur->next;
            i++;
        }

        return cur->element;
    }
}

/**
 * Returns the number of elements in the list.
 * @param list pointer to the list
 * @return number of elements
 */
size_t list_size(LinkedList* list) {
    return list->size;
}

/**
 * Checks whether the list is empty.
 * @param list pointer to the list
 * @return true if the list is empty, false otherwise
 */
bool list_is_empty(LinkedList* list) {
    return list->size == 0;
}

/**
 * Prints all list elements in forward order.
 * @param list pointer to the list
 */
void list_print(LinkedList* list) {
    Node* cur = list->first;

    while (cur != NULL) {
        element_print(&cur->element);
        if (cur->next != NULL)
            printf(" -> ");
        cur = cur->next;
    }

    printf("\n");
}