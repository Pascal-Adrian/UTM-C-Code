#include "citizen.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>


void Add_citizen(struct citizen* citizen_array, int *ct){
    int day, month, year;
    char g_spot[2];
    printf("\nEnter the data of the citizen:\n");
    printf("\n   +---------------------------------------------------------------------");
    printf("\n   | Name: ");
    scanf("%s", citizen_array[*ct].name);
    printf("   | Surname: ");
    scanf("%s", citizen_array[*ct].surname);
    printf("   | Date of birth (with spaces): ");
    scanf("%i %i %i", &day, &month, &year);
    citizen_array[*ct].of_birth.day = day;
    citizen_array[*ct].of_birth.month = month;
    citizen_array[*ct].of_birth.year = year;
    printf("   | Gender (0 if you preffer not to say and 1 for other): ");
    scanf("%s", g_spot);
    if(strspn(g_spot, "01") == 1){
        citizen_array[*ct].flag = 1;
        citizen_array[*ct].gender._not_ = atoi(g_spot);
    }
    else{
        citizen_array[*ct].flag = 0;
        strcpy(citizen_array[*ct].gender.g, g_spot);
    }
    printf("   | Home adress (with spaces): ");
    scanf("%s %s %s %s", citizen_array[*ct].home.city, citizen_array[*ct].home.street, citizen_array[*ct].home.street_number, citizen_array[*ct].home.postal_code);
    printf("   | Work adress (with spaces): ");
    scanf("%s %s %s %s", citizen_array[*ct].work.city, citizen_array[*ct].work.street, citizen_array[*ct].work.street_number, citizen_array[*ct].work.postal_code);
    printf("   +---------------------------------------------------------------------\n");
    citizen_array[*ct].ID = *ct + 1;
    *ct += 1;
}


void Show_citizen_by_ID(struct citizen* citizen_array){
    int ct, n;
    printf("\n--> Enter citizen ID: ");
    scanf("%i", &ct);
    ct -= 1;
    Show_citizen(citizen_array, ct);
    do{
        printf("\n--> (Press 0 to go back) ");
        scanf("%i", &n);
        switch(n){
            case 0:
                break;
            default:
                printf("");
        }
    }while(n != 0);
}


void Show_citizen(struct citizen* citizen_array, int ct){
    int n;
    printf("\n   +--------------------------------------------------------------------+");
    printf("\n   | ID: %i", citizen_array[ct].ID);
    n = (int) log10(citizen_array[ct].ID) + 1;
    for(int i = 0; i < 68 - 5 - n; i++){
        printf(" ");
    }
    printf("|");
    printf("\n   | Name: %s", citizen_array[ct].name);
    n = (int) strlen(citizen_array[ct].name);
    for(int i = 0; i < 68 - 7 - n; i++){
        printf(" ");
    }
    printf("|");
    printf("\n   | Surname: %s", citizen_array[ct].surname);
    n = (int) strlen(citizen_array[ct].surname);
    for(int i = 0; i < 68 - 10 - n; i++){
        printf(" ");
    }
    printf("|");
    printf("\n   | Date of birth: %i/%i/%i", citizen_array[ct].of_birth.day, citizen_array[ct].of_birth.month, citizen_array[ct].of_birth.year);
    n = (int) log10(citizen_array[ct].of_birth.day);
    n = n + (int) log10(citizen_array[ct].of_birth.month);
    n += 6;
    for(int i = 0; i < 68 - 18 - n; i++){
        printf(" ");
    }
    printf("|");
    if(citizen_array[ct].flag == 0){
        printf("\n   | Gender: %s", citizen_array[ct].gender.g);
        for(int i = 0; i < 68 - 10; i++){
            printf(" ");
        }
        printf("|");
    }
    else if(citizen_array[ct].gender._not_ == 0){
        printf("\n   | Gender: Prefer not to say");
        for(int i = 0; i < 68 - 26; i++){
            printf(" ");
        }
        printf("|");
    }
    else if(citizen_array[ct].gender._not_ == 1){
        printf("\n   | Gender: Other");
        for(int i = 0; i < 68 - 14; i++){
            printf(" ");
        }
        printf("|");
    }
    printf("\n   | Home adress: %s %s %s %s", citizen_array[ct].home.city, citizen_array[ct].home.street, citizen_array[ct].home.street_number, citizen_array[ct].home.postal_code);
    n = (int) (strlen(citizen_array[ct].home.city) + strlen(citizen_array[ct].home.street) + strlen(citizen_array[ct].home.street_number) + strlen(citizen_array[ct].home.postal_code));
    for(int i = 0; i < 68 - 17 - n; i++){
        printf(" ");
    }
    printf("|");
    printf("\n   | Work adress: %s %s %s %s", citizen_array[ct].work.city, citizen_array[ct].work.street, citizen_array[ct].work.street_number, citizen_array[ct].work.postal_code);
    n = (int) (strlen(citizen_array[ct].work.city) + strlen(citizen_array[ct].work.street) + strlen(citizen_array[ct].work.street_number) + strlen(citizen_array[ct].work.postal_code));
    for(int i = 0; i < 68 - 17 - n; i++){
        printf(" ");
    }
    printf("|");
    printf("\n   +--------------------------------------------------------------------+\n");
}


void Fast_input(struct citizen* citizen_array, int *ct){
    int day, month, year;
    char g_spot[2];
    printf("\nEnter the data of the citizen:\n");
    scanf("%s", citizen_array[*ct].name);
    scanf("%s", citizen_array[*ct].surname);
    scanf("%i %i %i", &day, &month, &year);
    citizen_array[*ct].of_birth.day = day;
    citizen_array[*ct].of_birth.month = month;
    citizen_array[*ct].of_birth.year = year;
    scanf("%s", g_spot);
    if(strspn(g_spot, "01") == 1){
        citizen_array[*ct].flag = 1;
        citizen_array[*ct].gender._not_ = atoi(g_spot);
    }
    else{
        citizen_array[*ct].flag = 0;
        strcpy(citizen_array[*ct].gender.g, g_spot);
    }
    scanf("%s %s %s %s", citizen_array[*ct].home.city, citizen_array[*ct].home.street, citizen_array[*ct].home.street_number, citizen_array[*ct].home.postal_code);
    scanf("%s %s %s %s", citizen_array[*ct].work.city, citizen_array[*ct].work.street, citizen_array[*ct].work.street_number, citizen_array[*ct].work.postal_code);
    citizen_array[*ct].ID = *ct + 1;
    *ct += 1;
}


void Change_citizen_details(struct citizen* citizen_array){
    int ct, n;
    char g_spot[2];
    printf("\n--> Enter citizen ID: ");
    scanf("%i", &ct);
    ct -= 1;
    do{
        printf("\n   Select what you want to change:");
        printf("\n   +--------------------------------------------------------------------+");
        printf("\n   | 1. Name                                                            |");
        printf("\n   | 2. Surname                                                         |");
        printf("\n   | 3. Date of birth(with spaces)                                      |");
        printf("\n   | 4. Gender                                                          |");
        printf("\n   | 5. Home adress(with spaces)                                        |");
        printf("\n   | 6. Work adress(with spaces)                                        |");
        printf("\n   +--------------------------------------------------------------------+\n");
        printf("   0. Exit\n");
        printf("\n--> ");
        scanf("%i", &n);
        switch(n){
            case 0:
                break;
            case 1:
                printf("\n--> Enter new name: ");
                scanf("%s", citizen_array[ct].name);
                break;
            case 2:
                printf("\n--> Enter new surname: ");
                scanf("%s", citizen_array[ct].surname);
                break;
            case 3:
                printf("\n--> Enter new date of birth(with spaces): ");
                int day, month, year;
                scanf("%i %i %i", &day, &month, &year);
                citizen_array[ct].of_birth.day = day;
                citizen_array[ct].of_birth.month = month;
                citizen_array[ct].of_birth.year = year;
                break;
            case 4:
                printf("\n--> Enter new gender (0 if you preffer not to say and 1 for other): ");
                scanf("%s", g_spot);
                if(strspn(g_spot, "01") == 1){
                    citizen_array[ct].flag = 1;
                    citizen_array[ct].gender._not_ = atoi(g_spot);
                }
                else{
                    citizen_array[ct].flag = 0;
                    strcpy(citizen_array[ct].gender.g, g_spot);
                }
                break;
            case 5:
                printf("\n--> Enter new home adress: ");
                scanf("%s %s %s %s", citizen_array[ct].home.city, citizen_array[ct].home.street, citizen_array[ct].home.street_number, citizen_array[ct].home.postal_code);
                break;
            case 6:
                printf("\n--> Enter new work adress: ");
                scanf("%s %s %s %s", citizen_array[ct].work.city, citizen_array[ct].work.street, citizen_array[ct].work.street_number, citizen_array[ct].work.postal_code);
                break;
        }
    }while(n != 0);
}


void Swap(struct citizen* citizen_array, int n1, int n2){
    struct citizen t = citizen_array[n1];
    citizen_array[n1] = citizen_array[n2];
    citizen_array[n2] = t;
}
    

void Select_criterion(int *crit){
    printf("   Select criterion for sorting:");
    printf("\n   +---------------------------+");
    printf("\n   | 1. Surname                |");
    printf("\n   | 2. Work adress(city)      |");
    printf("\n   | 3. Work adress(street)    |");
    printf("\n   | 4. work adress(post code) |");
    printf("\n   +---------------------------+\n");
    printf("\n--> ");
    scanf("%i", crit);
    while(*crit < 1 || *crit > 4){
        printf("Not a valid value\n--> ");
        scanf("%i", crit);
    }
}


void Bubble_sort(struct citizen* citizen_array, int len, int dir){
    int crit;
    Select_criterion(&crit);
    if(crit == 1){
        for(int i = 0; i < len; ++i) {
            for(int j = i + 1; j < len; ++j){
                if(strcmp(citizen_array[i].surname, citizen_array[j].surname) > 0 && dir == 1){
                    Swap(citizen_array, i, j);
                }
                else if(strcmp(citizen_array[i].surname, citizen_array[j].surname) < 0 && dir == -1){
                    Swap(citizen_array, i, j);
    }}}}
    if(crit == 2){
        for(int i = 0; i < len; ++i) {
            for(int j = i + 1; j < len; ++j){
                if(strcmp(citizen_array[i].work.city, citizen_array[j].work.city) > 0 && dir == 1){
                    Swap(citizen_array, i, j);
                }
                else if(strcmp(citizen_array[i].work.city, citizen_array[j].work.city) < 0 && dir == -1){
                    Swap(citizen_array, i, j);
    }}}}
    if(crit == 3){
        for(int i = 0; i < len; ++i) {
            for(int j = i + 1; j < len; ++j){
                if(strcmp(citizen_array[i].work.street, citizen_array[j].work.street) > 0 && dir == 1){
                    Swap(citizen_array, i, j);
                }
                else if(strcmp(citizen_array[i].work.street, citizen_array[j].work.street) < 0 && dir == -1){
                    Swap(citizen_array, i, j);
    }}}}
    if(crit == 4){
        for(int i = 0; i < len; ++i) {
            for(int j = i + 1; j < len; ++j){
                if(strcmp(citizen_array[i].work.postal_code, citizen_array[j].work.postal_code) > 0 && dir == 1){
                    Swap(citizen_array, i, j);
                }
                else if(strcmp(citizen_array[i].work.postal_code, citizen_array[j].work.postal_code) < 0 && dir == -1){
                    Swap(citizen_array, i, j);
    }}}}
}


int Partition(struct citizen* citizen_array, int l, int h, int dir, int crit){
    int i = (l - 1);
    if(crit == 1){
        char cn[21];
        strcpy(cn, citizen_array[h].surname);
        for(int j = l; j < h; j++){
            if(strcmp(citizen_array[j].surname, cn) >= 0 && dir == -1){
                i++;
                Swap(citizen_array, i, j);
            }
            else if(strcmp(citizen_array[j].surname, cn) <= 0 && dir == 1){
                i++;
                Swap(citizen_array, i, j);
            }
        }
        Swap(citizen_array, i + 1, h);
    }
    if(crit == 2){
        char cn[21];
        strcpy(cn, citizen_array[h].work.city);
        for(int j = l; j < h; j++){
            if(strcmp(citizen_array[j].work.city, cn) >= 0 && dir == -1){
                i++;
                Swap(citizen_array, i, j);
            }
            else if(strcmp(citizen_array[j].work.city, cn) <= 0 && dir == 1){
                i++;
                Swap(citizen_array, i, j);
            }
        }
        Swap(citizen_array, i + 1, h);
    }
    if(crit == 3){
        char cn[21];
        strcpy(cn, citizen_array[h].work.street);
        for(int j = l; j < h; j++){
            if(strcmp(citizen_array[j].work.street, cn) >= 0 && dir == -1){
                i++;
                Swap(citizen_array, i, j);
            }
            else if(strcmp(citizen_array[j].work.street, cn) <= 0 && dir == 1){
                i++;
                Swap(citizen_array, i, j);
            }
        }
        Swap(citizen_array, i + 1, h);
    }
    if(crit == 4){
        char cn[21];
        strcpy(cn, citizen_array[h].work.postal_code);
        for(int j = l; j < h; j++){
            if(strcmp(citizen_array[j].work.postal_code, cn) >= 0 && dir == -1){
                i++;
                Swap(citizen_array, i, j);
            }
            else if(strcmp(citizen_array[j].work.postal_code, cn) <= 0 && dir == 1){
                i++;
                Swap(citizen_array, i, j);
            }
        }
        Swap(citizen_array, i + 1, h);
    }
    return (i + 1);
}

void Quick_sort(struct citizen* citizen_array, int low, int high, int dir, int crit){
    if(low < high){
        // Find the pivot element such that elemnts smaller than pivot are on the left of the pivot and those bigger are on the right
        int pi = Partition(citizen_array, low, high, dir, crit);
        // Recursive call on the left of pivot
        Quick_sort(citizen_array, low, pi - 1, dir, crit);
        // Recursive call on the right of pivot
        Quick_sort(citizen_array, pi + 1, high, dir, crit);
    }
}


void Quick_initiation(struct citizen* citizen_array, int low, int high, int dir){
    int crit;
    Select_criterion(&crit);
    Quick_sort(citizen_array, low, high, dir, crit);
}


void Data_from_txt(struct citizen* citizen_array, int n, int *ct){
    int day, month, year;
    char g_spot[2];
    FILE *file = fopen("/Users/adrianpascal/Desktop/CS/XCode_C/26.8/26.8/Citizens1.txt", "r");
    if (!file) {
            perror("Failed to open file");
        }
    else{
        printf("...");
    }
    for(int i = 0; i < n; i++){
        fscanf(file, "%s", citizen_array[*ct].name);
        fscanf(file, "%s", citizen_array[*ct].surname);
        fscanf(file, "%i %i %i", &day, &month, &year);
        citizen_array[*ct].of_birth.day = day;
        citizen_array[*ct].of_birth.month = month;
        citizen_array[*ct].of_birth.year = year;
        fscanf(file, "%s", g_spot);
        if(strspn(g_spot, "01") == 1){
            citizen_array[*ct].flag = 1;
            citizen_array[*ct].gender._not_ = atoi(g_spot);
        }
        else{
            citizen_array[*ct].flag = 0;
            strcpy(citizen_array[*ct].gender.g, g_spot);
        }
        fscanf(file, "%s %s %s %s", citizen_array[*ct].home.city, citizen_array[*ct].home.street, citizen_array[*ct].home.street_number, citizen_array[*ct].home.postal_code);
        fscanf(file, "%s %s %s %s", citizen_array[*ct].work.city, citizen_array[*ct].work.street, citizen_array[*ct].work.street_number, citizen_array[*ct].work.postal_code);
        citizen_array[*ct].ID = *ct + 1;
        *ct += 1;
    }
    fclose(file);
}


void Show_all_array(struct citizen* citizen_array, int len){
    int n;
    for(int i = 0; i < len; i++){
        Show_citizen(citizen_array, i);
    }
    do{
        printf("\n--> (Press 0 to go back) ");
        scanf("%i", &n);
        switch(n){
            case 0:
                break;
            default:
                printf("");
        }
    }while(n != 0);
}
