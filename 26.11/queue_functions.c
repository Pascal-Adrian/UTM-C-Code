#include "queue_functions.h"
#include "functions.h"
#include "file_functions.h"

void queueEnqueue(struct queue* queue, struct citizen citizen) {
    struct node* ptr;
    ptr = (struct node*) malloc(sizeof(struct node));
    ptr->citizen = citizen;
    ptr->next = NULL;
    if ((queue->front == NULL) && (queue->rear == NULL)) {
        queue->front = queue->rear = ptr;
    } else {
        (queue->rear)->next = ptr;
        queue->rear = ptr;
    }
    printf("\n    (queue-enqueue)-> %s %s with ID %i enqueued <-\n\n", ptr->citizen.name, ptr->citizen.surname, ptr->citizen.ID);
}

struct citizen queueDequeue(struct queue* queue) {
    if (queue->front == NULL) {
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
        printf("\n    (queue-uderflow)-> EMPTY QUEUE <-\n");
        return johnDoe;
    } else {
        struct node* temp = queue->front;
        struct citizen temp_citizen = temp->citizen;
        queue->front = (queue->front)->next;
        if (queue->front == NULL) {
            queue->rear = NULL;
        }
        free(temp);
        printf("\n    (queue-dequeue)-> %s %s with ID %i dequeued <-\n\n", temp_citizen.name, temp_citizen.surname, temp_citizen.ID);
        return temp_citizen;
    }
}

void queueDisplay(struct queue* queue) {
    struct node* temp;
    if ((queue->front == NULL) && (queue->rear == NULL)) {
        printf("\n    (queue-uderflow)-> EMPTY QUEUE <-\n");
    }
    else {
        printf("\n    (queue)-> \n");
        temp = queue->front;
        while (temp) {
            displayCitizen(temp->citizen);
            printf("\n");
            temp = temp->next;
        }
        printf("   <-\n\n");
        free(temp);
    }
}

void queuePeek(struct queue* queue) {
    if ((queue->front == NULL) && (queue->rear == NULL)) {
        printf("\n    (queue-underflow)-> EMPTY QUEUE <-\n");
    }
    else {
        printf("\n    (queue-first-element)-> %s %s with ID %i <-\n", queue->front->citizen.name, queue->front->citizen.surname, queue->front->citizen.ID);
        printf("\n    (queue-last-element)-> %s %s with ID %i <-\n", queue->rear->citizen.name, queue->rear->citizen.surname, queue->rear->citizen.ID);
    }
}

void queueSearch(struct queue* queue, int I) {
    int ct = 1, flag = 0;
    struct node* temp;
    if ((queue->front == NULL) && (queue->rear == NULL)) {
        printf("\n    (queue-underflow)-> EMPTY QUEUE <-\n");
    }
    else {
        temp = queue->front;
        while (temp) {
            if (temp->citizen.ID == I) {
                printf("\n    (queue-found)-> %s %s with ID %i has been found at postion %i in the queue <-\n", temp->citizen.name, temp->citizen.surname, temp->citizen.ID, ct);
                flag = 1;
            }
            temp = temp->next;
            ct++;
        }
        if (flag  == 0){
            printf("\n    (queue-not-found)-> No such element in the queue <-\n");
        }
        free(temp);
    }
}

void queueDisplayTxt(struct queue* queue, FILE *queueFile) {
    struct node* temp;
    if ((queue->front == NULL) && (queue->rear == NULL)) {
        fprintf(queueFile, "\n(queue-uderflow)-> EMPTY QUEUE <-\n");
    }
    else {
        fprintf(queueFile, "\n(queue)-> \n");
        temp = queue->front;
        while (temp) {
            displayCitizenTxt(queueFile, temp->citizen);
            fprintf(queueFile, "\n");
            temp = temp->next;
        }
        fprintf(queueFile, "<-\n\n");
        free(temp);
    }
    fclose(queueFile);
}

void queueSwitch(struct queue* queue, struct citizen* citizen) {
    int choice = 10, ID;
    char *directory = (malloc(300 * sizeof(char)));
    char queue_file[10] = "queueFile";
    while (choice != 0) {
        printf("\n    Choose the queue operation:\n    1. Enqueue\n    2. Dequeue\n    3. Peek\n    4. Display\n    5. Search\n    6. Display in .txt file\n    0. Exit\n\n    --> ");
        scanf("%i", &choice);
        printf("\n");
        switch (choice) {
            case 1:
                readCitizen(citizen);
                queueEnqueue(queue, *citizen);
                break;
            
            case 2:
                queueDequeue(queue);
                break;
                
            case 3:
                queuePeek(queue);
                break;
            
            case 4:
                queueDisplay(queue);
                break;
                
            case 5:
                printf("\n    (queue-search)-> Enter the ID of the citizen you want to find: ");
                scanf("%i", &ID);
                printf("    <-\n");
                queueSearch(queue, ID);
                break;
            
            case 6:
                getFileDirectory(directory);
                strcat(directory, queue_file);
                FILE *queueFile = fopen(directory, "w");
                queueDisplayTxt(queue, queueFile);
                fclose(queueFile);
                break;
                
            case 0:
                break;
                
            default:
                printf("    Invalid choice!\n");
                break;
        }
    }
    FILE *queueFile = fopen(directory, "r");
    deleteFile(directory, queueFile);
    free(directory);
}
