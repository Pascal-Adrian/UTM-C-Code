#ifndef circular_linked_list_functions_h
#define circular_linked_list_functions_h

#include <stdio.h>
#include "functions.h"
#include "file_functions.h"

struct CNode {
    struct citizen citizen;
    struct CNode* next;
};

struct CNode* newCircularNode(struct citizen citizen);
void circularLinkedListAddEnd(struct CNode** root, struct citizen citizen);
void circularLinkedListDisplay(struct CNode* root);
void circularLinkedListAddToPosition(struct CNode** root, struct citizen citizen);
void circularLinkedListSearchByID(struct CNode* root);
struct citizen circularLinkedListSearchByIndex(struct CNode* root);
void circularLinkedListRemoveLastElement(struct CNode** root);
void circularLinkedListRemoveAtPosition(struct CNode** root);
void circularLinkedListRemoveByID(struct CNode** root);
void circularLinkedListSwitch(struct CNode* root);
#endif /* circular_linked_list_functions_h */
