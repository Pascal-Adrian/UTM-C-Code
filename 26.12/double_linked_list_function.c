#include "double_linked_list_function.h"
#include "functions.h"
#include "file_functions.h"

struct DNode* newDNode(struct citizen citizen) {
    struct DNode* new_node = (struct DNode*)malloc(sizeof(struct DNode));
    new_node->citizen = citizen;
    new_node->prev = NULL;
    new_node->next = NULL;
    return new_node;
}


void doubleLinkedListAddEnd(struct DNode** root, struct citizen citizen) {
    struct DNode* new_node = newDNode(citizen);
    if (*root == NULL) {
        *root = new_node;
    }
    else {
        new_node->next = *root;
        (*root)->prev = new_node;
        *root = new_node;
    }
    printf("\n    (list-add)-> %s %s with ID %d added to list <-\n\n", citizen.name, citizen.surname, citizen.ID);
}


void doubleLinkedListDisplay(struct DNode* root) {
    if (root == NULL) {
        printf("    (list-underflow)-> EMPTY LIST <-\n\n");
        return;
    }
    printf("\n   (list)->\n");
    while (root != NULL) {
        displayCitizen(root->citizen);
        printf("\n");
        root = root->next;
    }
    printf("   <-\n\n");
}


void doubleLinkedListDisplayTxt(struct DNode* root, FILE *file) {
    if (root == NULL) {
        fprintf(file, "    (list-underflow)-> EMPTY LIST <-\n\n");
        return;
    }
    fprintf(file, "\n   (list)->\n");
    while (root != NULL) {
        displayCitizenTxt(file, root->citizen);
        fprintf(file, "\n");
        root = root->next;
    }
    fprintf(file, "   <-\n\n");
}


void doubleLinkedListAddToPosition(struct DNode** root, struct citizen citizen) {
    int index, ct = 1;
    printf("\n    (list-add)-> Enter the position where you want to add the element: ");
    scanf("%i", &index);
    printf("    <-");
    if (*root == NULL) {
        printf("    (list-underflow)-> EMPTY LIST <-\n\n");
        return;
    }
    struct DNode* current = *root;
    struct DNode* prev = NULL;
    while (current != NULL) {
        if (ct == index) {
            break;
        }
        prev = current;
        current = current->next;
        ct++;
    }
    if (ct == index) {
        struct DNode* new_node = newDNode(citizen);
        new_node->prev = prev;
        new_node->next = current;
        if (prev == NULL) {
            *root = new_node;
        } else {
            prev->next = new_node;
        }
        if (current != NULL) {
            current->prev = new_node;
        }
        printf("\n    (list-add)-> %s %s with ID %d added to list <-\n\n", citizen.name, citizen.surname, citizen.ID);
    } else {
        printf("\n    (list-underflow)-> INVALID POSITION <-\n\n");
    }
}


void doubleLinkedListRemoveLastElement(struct DNode** root) {
    if (*root == NULL) {
        printf("\n    (list-underflow)-> EMPTY LIST <-\n\n");
    } else {
        struct DNode* temp = *root;
        *root = (*root)->next;
        if (*root != NULL) {
            (*root)->prev = NULL;
        }
        struct citizen removed = temp->citizen;
        free(temp);
        printf("\n    (list-remove)-> %s %s with ID %d has been removed from the list <-\n\n", removed.name, removed.surname, removed.ID);
    }
}


void doubleLinkedListRemoveAtPosition(struct DNode** root) {
    int ct = 1, index;
    struct citizen removed;
    printf("\n    (list-search)-> Enter the index of the element you want to remove: ");
    scanf("%i", &index);
    printf("    <-\n\n");
    if (*root == NULL) {
        printf("\n    (list-underflow)-> EMPTY LIST <-\n\n");
        return;
    }
    struct DNode* current = *root;
    while (current != NULL) {
        if (ct == index) {
            removed = current->citizen;
            if (current->prev != NULL) {
                current->prev->next = current->next;
            } else {
                *root = current->next;
            }
            if (current->next != NULL) {
                current->next->prev = current->prev;
            }
            free(current);
            printf("\n    (list-remove)-> %s %s with ID %d has been removed from the list <-\n\n", removed.name, removed.surname, removed.ID);
            return;
        }
        current = current->next;
        ct++;
    }
    printf("\n    (list-underflow)-> INVALID POSITION <-\n\n");
}


void doubleLinkedListRemoveByID(struct DNode** root) {
    int id;
    printf("\n    (list-search)-> Enter the ID of the citizen you want to remove: ");
    scanf("%i", &id);
    printf("    <-\n\n");
    if (*root == NULL) {
        printf("\n    (list-underflow)-> EMPTY LIST <-\n\n");
        return;
    }
    struct DNode* current = *root;
    while (current != NULL) {
        if (current->citizen.ID == id) {
            break;
        }
        current = current->next;
    }
    if (current == NULL) {
        printf("\n    (list-underflow)-> No such ID in the list <-\n\n");
        return;
    }
    struct DNode* prev = current->prev;
    struct DNode* next = current->next;
    if (prev == NULL) {
        *root = next;
    } else {
        prev->next = next;
    }
    if (next != NULL) {
        next->prev = prev;
    }
    struct citizen removed = current->citizen;
    free(current);
    printf("\n    (list-remove)-> %s %s with ID %d has been removed from the list <-\n\n", removed.name, removed.surname, removed.ID);
}


void doubleLinkedListSearchByID(struct DNode* root) {
    int id;
    printf("\n\n    (list-search)-> Enter the ID of the citizen you want to find: ");
    scanf("%i", &id);
    printf("    <-");
    if (root == NULL) {
        printf("\n\n    (list-underflow)-> EMPTY LIST <-\n\n");
        return;
    }
    int ct = 1;
    while (root != NULL) {
        if (root->citizen.ID == id){
            printf("\n\n    (list-found)-> %s %s with ID %i has been found at position %i from the list front <-\n\n", root->citizen.name, root->citizen.surname, root->citizen.ID, ct);
            return;
        }
        root = root->next;
        ct++;
    }
    printf("\n\n    (list-not-found)-> #404 No such element in the list <-\n\n");
}

struct citizen doubleLinkedListSearchByIndex(struct DNode* root) {
    int index;
    struct citizen John_Doe = {
        .ID = 11111111,
        .name = "Error",
        .surname = "Underflow",
        .of_birth = { .day = 99, .month = 99, .year = 9999 },
        .gender = " ",
        .home = { .city = "Empty", .street = "Stack", .street_number = "", .postal_code = "" },
        .work = { .city = "", .street = "", .street_number = "", .postal_code = "" },
        .tax = 0
    };
    printf("\n    (list-search)-> Enter the index of the element you want to find: ");
    scanf("%i", &index);
    printf("    <-\n\n");
    if (root == NULL) {
        printf("\n    (list-underflow)-> EMPTY LIST <-\n\n");
        return John_Doe;
    }
    int ct = 1;
    while (root != NULL) {
        if (ct == index){
            printf("\n\n    (list-found)-> %s %s with ID %i has been found at position %i from the list front <-\n\n", root->citizen.name, root->citizen.surname, root->citizen.ID, ct);
            return root->citizen;
        }
        root = root->next;
        ct++;
    }
    printf("\n    (list-underflow)-> No such index in the list <-\n\n");
    return John_Doe;
}


void doubleLinkedListSwitch(struct DNode* root) {
    int choice = 30;
    struct citizen* citizen = (struct citizen*) malloc(sizeof(struct citizen));
    char *directory = (malloc(300 * sizeof(char)));
    char dll[20] = "DLLFile";
    while (choice != 0) {
        printf("    Choose the list operation:\n    (type the number of the choice)\n\n");
        printf("    1. Add node at the end\n    2. Add node at position\n    3. Display list\n    4. Search node by citizen ID\n    5. Search node by position\n    6. Remove node by citizen ID\n    7. Remove node by position\n    8. Remove last node\n    9. Display list in a .txt file\n    0. Exit\n");
        printf("\n    (list-option)--> ");
        scanf("%i", &choice);
        printf("\n\n");
        switch (choice) {
            case 1:
                readCitizen(citizen);
                doubleLinkedListAddEnd(&root, *citizen);
                break;
            
            case 2:
                readCitizen(citizen);
                doubleLinkedListAddToPosition(&root, *citizen);
                break;
                
            case 3:
                doubleLinkedListDisplay(root);
                break;
                
            case 4:
                doubleLinkedListSearchByID(root);
                break;
                
            case 5:
                displayCitizen(doubleLinkedListSearchByIndex(root));
                break;
                
            case 6:
                doubleLinkedListRemoveByID(&root);
                break;
                
            case 7:
                doubleLinkedListRemoveAtPosition(&root);
                break;
                
            case 8:
                doubleLinkedListRemoveLastElement(&root);
                break;
                
            case 9:
                getFileDirectory(directory);
                strcat(directory, dll);
                FILE *DLLFile = fopen(directory, "w");
                doubleLinkedListDisplayTxt(root, DLLFile);
                fclose(DLLFile);
                break;
            
            case 0:
                break;
                
            default:
                break;
        }
    }
    FILE *DLLFile = fopen(directory, "r");
    deleteFile(directory, DLLFile);
    free(directory);
    free(citizen);
}
