#include "stack_functions.h"
#include "functions.h"
#include "file_functions.h"

struct StackNode* newNode(struct citizen citizen) {
    struct StackNode* stackNode = (struct StackNode*)malloc(sizeof(struct StackNode));
    stackNode->citizen = citizen;
    stackNode->next = NULL;
    return stackNode;
}

int stackIsEmpty(struct StackNode* root) {
    return !root;
}

void stackPush(struct StackNode** root, struct citizen citizen){
    struct StackNode* stackNode = newNode(citizen);
    stackNode->next = *root;
    *root = stackNode;
    printf("\n    (stack-push)-> %s %s with ID %d pushed to stack <-\n\n", citizen.name, citizen.surname, citizen.ID);
}

void stackPop(struct StackNode** root) {
    if (stackIsEmpty(*root)) {
        printf("    (stack-underflow)-> EMPTY STACK <-\n\n");
    }
    else {
        struct StackNode* temp = *root;
        *root = (*root)->next;
        struct citizen popped = temp->citizen;
        free(temp);
        printf("\n    (stack-pop)-> %s %s with ID %d popped from stack <-\n\n", popped.name, popped.surname, popped.ID);
    }
}

struct citizen stackPeek(struct StackNode* root) {
    if (stackIsEmpty(root)) {
        struct citizen johnDoe = {
            .ID = 11111111,
            .name = "Error",
            .surname = "Underflow",
            .of_birth = { .day = 99, .month = 99, .year = 9999 },
            .gender = " ",
            .home = { .city = "Empty", .street = "Stack", .street_number = "", .postal_code = "" },
            .work = { .city = "", .street = "", .street_number = "", .postal_code = "" },
            .tax = 0
        };
        printf("    (stack-underflow)-> EMPTY STACK <-\n\n");
        return johnDoe;
    }
    else {
        printf("\n  (stack-last-element)-> %s %s with ID %d <-\n\n", root->citizen.name, root->citizen.surname, root->citizen.ID);
        return root->citizen;
    }
}

void stackSearch(struct StackNode* root, int I) {
    int ct = 1, flag = 0;
    if (stackIsEmpty(root)) {
        printf("    (stack-underflow)-> EMPTY STACK <-\n\n");
        return;
    }
    while (root != NULL) {
        if (root->citizen.ID == I){
            printf("\n    (stack-found)-> %s %s with ID %i has been found at postion %i from the stack end <-\n", root->citizen.name, root->citizen.surname, root->citizen.ID, ct);
            flag = 1;
        }
        root = root->next;
        ct++;
    }
    if (flag  == 0){
        printf("\n    (stack-not-found)-> No such element in the stack <-\n");
    }
}

void stackDisplayTxt(struct StackNode* root, FILE *stackFile) {
    if (stackIsEmpty(root)) {
        fprintf(stackFile ,"(stack-underflow)-> EMPTY STACK <-\n\n");
        return;
    }
    fprintf(stackFile, "(stack)->\n");
    while (root != NULL) {
        displayCitizenTxt(stackFile, root->citizen);
        fprintf(stackFile, "\n");
        root = root->next;
    }
    fprintf(stackFile, "<-\n");
    fclose(stackFile);
}

void stackSwitch(struct StackNode* root, struct citizen* citizen) {
    int choice = 10, ID;
    char *directory = (malloc(300 * sizeof(char)));
    char stack_file[10] = "stackFile";
    while (choice != 0) {
        printf("\n    Choose the stack operation:\n    1. Push\n    2. Pop\n    3. Peek\n    4. Display\n    5. Search\n    6. Display in .txt file\n    0. Exit\n\n    --> ");
        scanf("%i", &choice);
        printf("\n");
        switch (choice) {
            case 1:
                readCitizen(citizen);
                stackPush(&root, *citizen);
                break;
            
            case 2:
                stackPop(&root);
                break;
                
            case 3:
                stackPeek(root);
                break;
            
            case 4:
                stackDisplay(root);
                break;
                
            case 5:
                printf("\n    (stack-search)-> Enter the ID of the citizen you want to find: ");
                scanf("%i", &ID);
                printf("    <-\n");
                stackSearch(root, ID);
                break;
    
            case 6:
                getFileDirectory(directory);
                strcat(directory, stack_file);
                FILE *stackFile = fopen(directory, "w");
                stackDisplayTxt(root, stackFile);
                fclose(stackFile);
                break;
                
            case 0:
                break;
                
            default:
                printf("    Invalid choice!\n");
                break;
        }
    }
    FILE *stackFile = fopen(directory, "r");
    deleteFile(directory, stackFile);
    free(directory);
}
