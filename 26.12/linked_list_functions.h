#ifndef linked_list_functions_h
#define linked_list_functions_h

#include <stdio.h>

#include "functions.h"
#include "file_functions.h"

struct Node {
    struct citizen citizen;
    struct Node* next;
};

struct Node* newNode(struct citizen citizen);
void simpleLinkedListAddEnd(struct Node** root, struct citizen citizen);
void simpleLinkedListDisplay(struct Node* root);
void simpleLinkedListAddToPosition(struct Node** root, struct citizen citizen);
void simpleLinkedListSearchByID(struct Node* root);
struct citizen simpleLinkedListSearchByIndex(struct Node* root);
void simpleLinkedListRemoveLastElement(struct Node** root);
void simpleLinkedListRemoveAtPosition(struct Node** root);
void simpleLinkedListRemoveByID(struct Node** root);
void simpleLinkedListDisplayTxt(struct Node* root, FILE *file);
void simpleLinkedListSwitch(struct Node* root);
#endif /* linked_list_functions_h */
