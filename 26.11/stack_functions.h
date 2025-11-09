#ifndef stack_functions_h
#define stack_functions_h

#include <stdio.h>

#include "functions.h"

struct StackNode {
    struct citizen citizen;
    struct StackNode* next;
};

struct StackNode* newNode(struct citizen citizen);
int stackIsEmpty(struct StackNode* root);
void stackPush(struct StackNode** root, struct citizen citizen);
void stackPop(struct StackNode** root);
struct citizen stackPeek(struct StackNode* root);
void stackDisplay(struct StackNode* root);
void stackSwitch(struct StackNode* root, struct citizen* citizen);
void stackSearch(struct StackNode* root, int I);
void stackDisplayTxt(struct StackNode* root, FILE *stackFile);

#endif /* stack_functions_h */
