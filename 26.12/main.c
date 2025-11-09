#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

#include "functions.h"
#include "linked_list_functions.h"
#include "double_linked_list_function.h"
#include "circular_linked_list_functions.h"
#include "file_functions.h"

int main() {
    struct Node* root1 = NULL;
    struct DNode* root2 = NULL;
    struct CNode* root3 = NULL;
    int choice = 10;
    while (choice != 0) {
        printf("Choose working mode:\n");
        printf("1. Simply Linked List\n");
        printf("2. Doubly Linked List\n");
        printf("3. Circular Simply Linked List\n");
        printf("0. Exit\n");
        printf("\n---> ");
        scanf("%i", &choice);
        printf("\n\n");
        switch (choice) {
            case 1:
                simpleLinkedListSwitch(root1);
                break;
                
            case 2:
                doubleLinkedListSwitch(root2);
                break;
                
            case 3:
                circularLinkedListSwitch(root3);
                break;
                
            default:
                printf("Invalid choice!\n\n");
                break;
        }
    }
    free(root1);
    free(root2);
    free(root3);
    return 0;
}
