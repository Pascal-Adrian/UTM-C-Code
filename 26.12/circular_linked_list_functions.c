#include "circular_linked_list_functions.h"
#include "functions.h"
#include "file_functions.h"


struct CNode* newCircularNode(struct citizen citizen) {
    struct CNode* new_node = (struct CNode*)malloc(sizeof(struct CNode));
    new_node->citizen = citizen;
    new_node->next = new_node;
    return new_node;
}


void circularLinkedListAddEnd(struct CNode** root, struct citizen citizen) {
    struct CNode* new_node = newCircularNode(citizen);
    if (*root == NULL) {
        *root = new_node;  // If list is empty, new_node becomes root
        new_node->next = *root; // Make the node circular
    } else {
        new_node->next = (*root)->next;  // New node points to the next node of root
        (*root)->next = new_node;  // Root points to new node
    }
    printf("\n    (circular-list-add)-> %s %s with ID %d added to list <-\n\n", citizen.name, citizen.surname, citizen.ID);
}


void circularLinkedListDisplay(struct CNode* root) {
    if (root == NULL) {
        printf("    (circular-list-underflow)-> EMPTY LIST <-\n\n");
        return;
    }
    printf("\n   (circular-list)->\n");
    struct CNode* current = root;
    do {
        displayCitizen(current->citizen);
        printf("\n");
        current = current->next;
    } while (current != root);
    printf("   <-\n\n");
}


void circularLinkedListDisplayTxt(struct CNode* root, FILE *file) {
    if (root == NULL) {
        fprintf(file, "    (circular-list-underflow)-> EMPTY LIST <-\n\n");
        return;
    }
    fprintf(file, "\n   (circular-list)->\n");
    struct CNode* current = root;
    do {
        displayCitizenTxt(file, current->citizen);
        fprintf(file, "\n");
        current = current->next;
    } while (current != root);
    fprintf(file, "   <-\n\n");
}


void circularLinkedListAddToPosition(struct CNode** root, struct citizen citizen) {
    int index, ct = 1;
    printf("\n    (circular-list-add)-> Enter the position where you want to add the element: ");
    scanf("%i", &index);
    printf("    <-");
    if (*root == NULL) {
        printf("    (circular-list-underflow)-> EMPTY LIST <-\n\n");
        return;
    }
    struct CNode* current = *root;
    struct CNode* prev = NULL;
    do {
        if (ct == index) {
            break;
        }
        prev = current;
        current = current->next;
        ct++;
    } while (current != *root);
    if (ct == index) {
        struct CNode* new_node = newCircularNode(citizen);
        if (prev == NULL) {
            new_node->next = *root;
            (*root)->next = new_node;
            *root = new_node;
        } else {
            prev->next = new_node;
            new_node->next = current;
        }
        printf("\n    (circular-list-add)-> %s %s with ID %d added to list <-\n\n", citizen.name, citizen.surname, citizen.ID);
    } else {
        printf("\n    (circular-list-underflow)-> INVALID POSITION <-\n\n");
    }
}


void circularLinkedListSearchByID(struct CNode* root) {
    int id;
    printf("\n\n    (list-search)-> Enter the ID of the citizen you want to find: ");
    scanf("%i", &id);
    printf("    <-");
    if (root == NULL) {
        printf("\n\n    (list-underflow)-> EMPTY LIST <-\n\n");
        return;
    }
    int ct = 1;
    struct CNode* current = root;
    do {
        if (current->citizen.ID == id){
            printf("\n\n    (list-found)-> %s %s with ID %i has been found at postion %i from the list front <-\n\n", current->citizen.name, current->citizen.surname, current->citizen.ID, ct);
            return;
        }
        current = current->next;
        ct++;
    } while (current != root);
    printf("\n\n    (list-not-found)-> #404 No such element in the list <-\n\n");
}


struct citizen circularLinkedListSearchByIndex(struct CNode* root) {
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
    struct CNode* current = root;
    do {
        if (ct == index){
            printf("\n\n    (list-found)-> %s %s with ID %i has been found at postion %i from the list front <-\n\n", current->citizen.name, current->citizen.surname, current->citizen.ID, ct);
            return current->citizen;
        }
        current = current->next;
        ct++;
    } while (current != root);
    printf("\n    (list-underflow)-> No such index in the list <-\n\n");
    return John_Doe;
}


void circularLinkedListRemoveLastElement(struct CNode** root) {
    if (*root == NULL) {
        printf("\n    (list-underflow)-> EMPTY LIST <-\n\n");
        return;
    }
    struct CNode* current = *root;
    struct CNode* prev = NULL;
    while (current->next != *root) {
        prev = current;
        current = current->next;
    }
    if (current == *root) {
        *root = NULL;
    } else {
        prev->next = current->next;
    }
    printf("\n    (list-remove)-> %s %s with ID %d has been removed from the list <-\n\n", current->citizen.name, current->citizen.surname, current->citizen.ID);
    free(current);
}


void circularLinkedListRemoveAtPosition(struct CNode** root) {
    int ct = 1, index;
    struct citizen removed;
    printf("\n    (list-search)-> Enter the index of the element you want to remove: ");
    scanf("%i", &index);
    printf("    <-\n\n");
    if (*root == NULL) {
        printf("\n    (list-underflow)-> EMPTY LIST <-\n\n");
        return;
    }
    struct CNode* current = *root;
    struct CNode* prev = NULL;
    while (current->next != *root) {
        if (ct == index) {
            removed = current->citizen;
            break;
        }
        prev = current;
        current = current->next;
        ct++;
    }
    if (ct == index) {
        if (current == *root) {
            *root = (*root)->next;
        }
        prev->next = current->next;
        free(current);
        printf("\n    (list-remove)-> %s %s with ID %d has been removed from the list <-\n\n", removed.name, removed.surname, removed.ID);
    } else {
        printf("\n    (list-underflow)-> INVALID POSITION <-\n\n");
    }
}


void circularLinkedListRemoveByID(struct CNode** root) {
    int ct = 1, id;
    struct citizen removed;
    printf("\n    (list-search)-> Enter the ID of the citizen you want to remove: ");
    scanf("%i", &id);
    printf("    <-\n\n");
    if (*root == NULL) {
        printf("\n    (list-underflow)-> EMPTY LIST <-\n\n");
        return;
    }
    struct CNode* current = *root;
    struct CNode* prev = NULL;
    while (current->next != *root) {
        if (current->citizen.ID == id) {
            removed = current->citizen;
            break;
        }
        prev = current;
        current = current->next;
        ct++;
    }
    if (current->citizen.ID == id) {
        if (current == *root) {
            *root = (*root)->next;
        }
        prev->next = current->next;
        free(current);
        printf("\n    (list-remove)-> %s %s with ID %d has been removed from the list <-\n\n", removed.name, removed.surname, removed.ID);
    } else {
        printf("\n    (list-underflow)-> INVALID POSITION <-\n\n");
    }
}


void circularLinkedListSwitch(struct CNode* root) {
    int choice = 30;
    struct citizen* citizen = (struct citizen*) malloc(sizeof(struct citizen));
    char *directory = (malloc(300 * sizeof(char)));
    char cll[10] = "CLLFile";
    while (choice != 0) {
        printf("    Choose the list operation:\n    (type the number of the choice)\n\n");
        printf("    1. Add node at the end\n    2. Add node at position\n    3. Display list\n    4. Search node by citizen ID\n    5. Search node by position\n    6. Remove node by citizen ID\n    7. Remove node by position\n    8. Remove last node\n    9. Display list in a .txt file\n    0. Exit\n");
        printf("\n    (list-option)--> ");
        scanf("%i", &choice);
        printf("\n\n");
        switch (choice) {
            case 1:
                readCitizen(citizen);
                circularLinkedListAddEnd(&root, *citizen);
                break;
            
            case 2:
                readCitizen(citizen);
                circularLinkedListAddToPosition(&root, *citizen);
                break;
                
            case 3:
                circularLinkedListDisplay(root);
                break;
                
            case 4:
                circularLinkedListSearchByID(root);
                break;
                
            case 5:
                displayCitizen(circularLinkedListSearchByIndex(root));
                break;
                
            case 6:
                circularLinkedListRemoveByID(&root);
                break;
                
            case 7:
                circularLinkedListRemoveAtPosition(&root);
                break;
                
            case 8:
                circularLinkedListRemoveLastElement(&root);
                break;
                
            case 9:
                getFileDirectory(directory);
                strcat(directory, cll);
                FILE *CLLFile = fopen(directory, "w");
                circularLinkedListDisplayTxt(root, CLLFile);
                fclose(CLLFile);
                break;
                
            case 0:
                choice = 0;
                break;
        
            default:
                break;
        }
    }
    FILE *CLLFile = fopen(directory, "r");
    deleteFile(directory, CLLFile);
    free(directory);
    free(citizen);
} 
