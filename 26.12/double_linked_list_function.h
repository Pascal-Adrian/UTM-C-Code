#ifndef double_linked_list_function_h
#define double_linked_list_function_h

#include <stdio.h>
#include "functions.h"
#include "file_functions.h"

struct DNode {
    struct citizen citizen;
    struct DNode* prev;
    struct DNode* next;
};

struct DNode* newDNode(struct citizen citizen);
void doubleLinkedListAddEnd(struct DNode** root, struct citizen citizen);
void doubleLinkedListDisplay(struct DNode* root);
void doubleLinkedListAddToPosition(struct DNode** root, struct citizen citizen);
void doubleLinkedListRemoveLastElement(struct DNode** root);
void doubleLinkedListRemoveAtPosition(struct DNode** root);
void doubleLinkedListRemoveByID(struct DNode** root);
void doubleLinkedListSearchByID(struct DNode* root);
struct citizen doubleLinkedListSearchByIndex(struct DNode* root);
void doubleLinkedListDisplayTxt(struct DNode* root, FILE *file);
void doubleLinkedListSwitch(struct DNode* root);
#endif /* double_linked_list_function_h */
