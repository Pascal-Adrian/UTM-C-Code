#include <limits.h>
#include <stdio.h>
#include <stdlib.h>

#include "functions.h"
#include "stack_functions.h"
#include "queue_functions.h"
#include "file_functions.h"

int main(){
    int o = 10;
    struct citizen* citizen = (struct citizen*) malloc(sizeof(struct citizen));
    struct StackNode* root = NULL;
    struct queue queue = {NULL, NULL};
    while (o != 0) {
        printf("\nChoose the working mode:\n\n1. Stack\n2. Queue\n0. Exit\n\n---> ");
        scanf("%i", &o);
        printf("\n");
        switch (o) {
            case 1:
                stackSwitch(root, citizen);
                break;

            case 2:
                queueSwitch(&queue, citizen);

            case 0:
                if (root != NULL) {
                    free(root);
                }
                struct node* current = queue.front;
                while (current != NULL) {
                    struct node* next = current->next;
                    free(current);
                    current = next;
                }
                queue.front = NULL;
                queue.rear = NULL;
                break;

            default:
                break;
        }
    }
    free(citizen);
    return 0;
}
