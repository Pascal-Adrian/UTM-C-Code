#include "linked_list_functions.h"
#include "functions.h"
#include "file_functions.h"


struct Node* newNode(struct citizen citizen) {
    struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));
    new_node->citizen = citizen;
    new_node->next = NULL;
    return new_node;
}


void simpleLinkedListAddEnd(struct Node** root, struct citizen citizen) {
    struct Node* new_node = newNode(citizen);
    new_node->next = *root;
    *root = new_node;
    printf("\n    (list-add)-> %s %s with ID %d added to list <-\n\n", citizen.name, citizen.surname, citizen.ID);
}


void simpleLinkedListDisplay(struct Node* root) {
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


void simpleLinkedListDisplayTxt(struct Node* root, FILE *file) {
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


void simpleLinkedListAddToPosition(struct Node** root, struct citizen citizen) {
    int index, ct = 1;
    printf("\n    (list-add)-> Enter the position where you want to add the element: ");
    scanf("%i", &index);
    printf("    <-");
    if (*root == NULL) {
        printf("    (list-underflow)-> EMPTY LIST <-\n\n");
        return;
    }
    struct Node* current = *root;
    struct Node* prev = NULL;
    while (current != NULL) {
        if (ct == index) {
            break;
        }
        prev = current;
        current = current->next;
        ct++;
    }
    if (ct == index) {
        struct Node* new_node = newNode(citizen);
        if (prev == NULL) {
            new_node->next = *root;
            *root = new_node;
        } else {
            prev->next = new_node;
            new_node->next = current;
        }
        printf("\n    (list-add)-> %s %s with ID %d added to list <-\n\n", citizen.name, citizen.surname, citizen.ID);
    } else {
        printf("\n    (list-underflow)-> INVALID POSITION <-\n\n");
    }
}


void simpleLinkedListSearchByID(struct Node* root) {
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
            printf("\n\n    (list-found)-> %s %s with ID %i has been found at postion %i from the list front <-\n\n", root->citizen.name, root->citizen.surname, root->citizen.ID, ct);
            return;
        }
        root = root->next;
        ct++;
    }
    printf("\n\n    (list-not-found)-> #404 No such element in the list <-\n\n");
}


struct citizen simpleLinkedListSearchByIndex(struct Node* root) {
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
            printf("\n\n    (list-found)-> %s %s with ID %i has been found at postion %i from the list front <-\n\n", root->citizen.name, root->citizen.surname, root->citizen.ID, ct);
            return root->citizen;
        }
        root = root->next;
        ct++;
    }
    printf("\n    (list-underflow)-> No such index in the list <-\n\n");
    return John_Doe;
}


void simpleLinkedListRemoveLastElement(struct Node** root) {
    if (*root == NULL) {
        printf("\n    (stack-underflow)-> EMPTY LIST <-\n\n");
        return;
    }
    else {
        struct Node* temp = *root;
        *root = (*root)->next;
        struct citizen removed = temp->citizen;
        free(temp);
        printf("\n    (list-remove)-> %s %s with ID %d has been removed from the list <-\n\n", removed.name, removed.surname, removed.ID);
    }
}

void simpleLinkedListRemoveAtPosition(struct Node** root) {
    int ct = 1, index;
    struct citizen removed;
    printf("\n    (list-search)-> Enter the index of the element you want to remove: ");
    scanf("%i", &index);
    printf("    <-\n\n");
    if (*root == NULL) {
        printf("\n    (list-underflow)-> EMPTY LIST <-\n\n");
        return;
    }
    struct Node* current = *root;
    struct Node* prev = NULL;
    while (current != NULL) {
        if (ct == index) {
            removed = current->citizen;
            break;
        }
        prev = current;
        current = current->next;
        ct++;
    }
    if (ct == index) {
        if (prev == NULL) {
            *root = current->next;
        } else {
            prev->next = current->next;
        }
        free(current);
        printf("\n    (list-remove)-> %s %s with ID %d has been removed from the list <-\n\n", removed.name, removed.surname, removed.ID);
    } else {
        printf("\n    (list-undeflow)-> INVALID POSITION <-\n\n");
    }
}


void simpleLinkedListRemoveByID(struct Node** root) {
    int ct = 1, id;
    struct citizen removed;
    printf("\n    (list-search)-> Enter the ID of the citizen you want to remove: ");
    scanf("%i", &id);
    printf("    <-\n\n");
    if (*root == NULL) {
        printf("\n    (list-underflow)-> EMPTY LIST <-\n\n");
        return;
    }
    struct Node* current = *root;
    struct Node* prev = NULL;
    while (current != NULL) {
        if (current->citizen.ID == id) {
            removed = current->citizen;
            break;
        }
        prev = current;
        current = current->next;
        ct++;
    }
    if (current->citizen.ID == id) {
        if (prev == NULL) {
            *root = current->next;
        } else {
            prev->next = current->next;
        }
        free(current);
        printf("\n    (list-remove)-> %s %s with ID %d has been removed from the list <-\n\n", removed.name, removed.surname, removed.ID);
    } else {
        printf("\n    (list-underflow)-> No such index in the list <-\n\n");
    }
}


void simpleLinkedListSwitch(struct Node* root) {
    int choice = 30;
    struct citizen* citizen = (struct citizen*) malloc(sizeof(struct citizen));
    char *directory = (malloc(300 * sizeof(char)));
    char sll[10] = "SLLFile";
    while (choice != 0) {
        printf("    Choose the list operation:\n    (type the number of the choice)\n\n");
        printf("    1. Add node at the end\n    2. Add node at position\n    3. Display list\n    4. Search node by citizen ID\n    5. Search node by position\n    6. Remove node by citizen ID\n    7. Remove node by position\n    8. Remove last node\n    9. Display list in a .txt file\n    0. Exit\n");
        printf("\n    (list-option)--> ");
        scanf("%i", &choice);
        printf("\n\n");
        switch (choice) {
            case 1:
                readCitizen(citizen);
                simpleLinkedListAddEnd(&root, *citizen);
                break;
            
            case 2:
                readCitizen(citizen);
                simpleLinkedListAddToPosition(&root, *citizen);
                break;
                
            case 3:
                simpleLinkedListDisplay(root);
                break;
                
            case 4:
                simpleLinkedListSearchByID(root);
                break;
                
            case 5:
                displayCitizen(simpleLinkedListSearchByIndex(root));
                break;
                
            case 6:
                simpleLinkedListRemoveByID(&root);
                break;
                
            case 7:
                simpleLinkedListRemoveAtPosition(&root);
                break;
                
            case 8:
                simpleLinkedListRemoveLastElement(&root);
                break;
                
            case 9:
                getFileDirectory(directory);
                strcat(directory, sll);
                FILE *SLLFile = fopen(directory, "w");
                simpleLinkedListDisplayTxt(root, SLLFile);
                fclose(SLLFile);
                break;
            
            case 0:
                break;
                
            default:
                break;
        }
    }
    FILE *SLLFile = fopen(directory, "r");
    deleteFile(directory, SLLFile);
    free(directory);
    free(citizen);
}
