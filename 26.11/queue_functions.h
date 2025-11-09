#ifndef queue_functions_h
#define queue_functions_h

#include <stdio.h>

#include "functions.h"

struct node {
    struct citizen citizen;
    struct node* next;
};

struct queue {
    struct node* front;
    struct node* rear;
};

void queueEnqueue(struct queue* queue, struct citizen citizen);
struct citizen queueDequeue(struct queue* q);
void queueDisplay(struct queue* q);
void queuePeek(struct queue* queue);
void queueSwitch(struct queue* queue, struct citizen* citizen);
void queueSearch(struct queue* queue, int I);

#endif /* queue_functions_h */
