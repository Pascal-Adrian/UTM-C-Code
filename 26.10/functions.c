#include "functions.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>


void addCitizen(struct citizen* citizen_array, int *ct, FILE* file_ptr){
    fprintf(file_ptr, "%i\n", *ct + 1);
    scanf("%s", citizen_array[*ct].surname);
    fprintf(file_ptr, "%s\n", citizen_array[*ct].surname);
    scanf("%s", citizen_array[*ct].name);
    fprintf(file_ptr, "%s\n", citizen_array[*ct].name);
    scanf("%i %i %i", &citizen_array[*ct].of_birth.day, &citizen_array[*ct].of_birth.month, &citizen_array[*ct].of_birth.year);
    fprintf(file_ptr, "%i %i %i\n", citizen_array[*ct].of_birth.day, citizen_array[*ct].of_birth.month, citizen_array[*ct].of_birth.year);
    scanf("%s", citizen_array[*ct].gender);
    fprintf(file_ptr, "%s\n", citizen_array[*ct].gender);
    scanf("%s %s %s %s", citizen_array[*ct].home.city, citizen_array[*ct].home.street, citizen_array[*ct].home.street_number, citizen_array[*ct].home.postal_code);
    fprintf(file_ptr, "%s %s %s %s\n", citizen_array[*ct].home.city, citizen_array[*ct].home.street, citizen_array[*ct].home.street_number, citizen_array[*ct].home.postal_code);
    scanf("%s %s %s %s", citizen_array[*ct].work.city, citizen_array[*ct].work.street, citizen_array[*ct].work.street_number, citizen_array[*ct].work.postal_code);
    fprintf(file_ptr, "%s %s %s %s\n", citizen_array[*ct].work.city, citizen_array[*ct].work.street, citizen_array[*ct].work.street_number, citizen_array[*ct].work.postal_code);
    scanf("%i", &citizen_array[*ct].tax);
    fprintf(file_ptr, "%i\n", citizen_array[*ct].tax);
    citizen_array[*ct].ID = *ct + 1;
    *ct += 1;
    fprintf(file_ptr, "\n");
}


void scanArray(struct citizen* citizen_array, int *ct, FILE* file_ptr, int n){
    for(int i = 0; i < n; i++){
        addCitizen(citizen_array, ct, file_ptr);
    }
}


void tabulition(int m, int n, int size){
    for(int i = 0; i < 68 - m - n; i++){
        printf(" ");
    }
    printf("|");
}


void showCitizen(struct citizen* citizen_array, int ct){
    int n;
    printf("\n   +--------------------------------------------------------------------+");
    printf("\n   | ID: %i", citizen_array[ct].ID);
    n = (int) log10(citizen_array[ct].ID) + 1;
    tabulition(5, n, 68);
    printf("\n   | Surname: %s", citizen_array[ct].surname);
    n = (int) strlen(citizen_array[ct].surname);
    tabulition(10, n, 68);
    printf("\n   | Name: %s", citizen_array[ct].name);
    n = (int) strlen(citizen_array[ct].name);
    tabulition(7, n, 68);
    printf("\n   | Date of birth: %i/%i/%i", citizen_array[ct].of_birth.day, citizen_array[ct].of_birth.month, citizen_array[ct].of_birth.year);
    n = (int) log10(citizen_array[ct].of_birth.day);
    n = n + (int) log10(citizen_array[ct].of_birth.month);
    n += 6;
    tabulition(18, n, 68);
    printf("\n   | Gender: %s", citizen_array[ct].gender);
    tabulition(0, 10, 68);
    printf("\n   | Home adress: %s %s %s %s", citizen_array[ct].home.city, citizen_array[ct].home.street, citizen_array[ct].home.street_number, citizen_array[ct].home.postal_code);
    n = (int) (strlen(citizen_array[ct].home.city) + strlen(citizen_array[ct].home.street) + strlen(citizen_array[ct].home.street_number) + strlen(citizen_array[ct].home.postal_code));
    tabulition(17, n, 68);
    printf("\n   | Work adress: %s %s %s %s", citizen_array[ct].work.city, citizen_array[ct].work.street, citizen_array[ct].work.street_number, citizen_array[ct].work.postal_code);
    n = (int) (strlen(citizen_array[ct].work.city) + strlen(citizen_array[ct].work.street) + strlen(citizen_array[ct].work.street_number) + strlen(citizen_array[ct].work.postal_code));
    tabulition(17, n, 68);
    printf("\n   | Tax: %i", citizen_array[ct].tax);
    n = (int) log10(citizen_array[ct].tax) + 1;
    tabulition(6, n, 68);
    printf("\n   +--------------------------------------------------------------------+\n");
}


void showArray(struct citizen* citizen_array, int n){
    for(int i = 0; i < n; i++){
        showCitizen(citizen_array, i);
    }
}


void countMalesAndFemales(struct citizen* citizen_array, int size, int *m_nr, int *f_nr){
    char F = 'f';
    char M = 'm';
    for(int i = 0; i < size; i++){
        if(strchr(citizen_array[i].gender, F) != NULL) *f_nr += 1;
        else if(strchr(citizen_array[i].gender, M) != NULL) *m_nr += 1;
    }
}


void moveByGender(struct citizen* citizen_array, struct citizen* male_citizen_array, struct citizen* female_citizen_array, int size){
    int f = 0, m = 0;
    char F = 'f';
    char M = 'm';
    for(int i = 0; i < size; i++){
        if(strchr(citizen_array[i].gender, M) != NULL){
            memcpy(&male_citizen_array[m], &citizen_array[i], sizeof(struct citizen));
            m++;
        }
        else if(strchr(citizen_array[i].gender, F) != NULL){
            memcpy(&female_citizen_array[f], &citizen_array[i], sizeof(struct citizen));
            f++;
        }
    }
}


void swap(struct citizen* citizen_array, int n1, int n2){
    struct citizen t = citizen_array[n1];
    citizen_array[n1] = citizen_array[n2];
    citizen_array[n2] = t;
}


void bubbleSortName(struct citizen* citizen_array, int len, int dir){
    for(int i = 0; i < len; ++i) {
        for(int j = i + 1; j < len; ++j){
            if(strcmp(citizen_array[i].name, citizen_array[j].name) > 0 && dir == 1){
                swap(citizen_array, i, j);
            }
            else if(strcmp(citizen_array[i].name, citizen_array[j].name) < 0 && dir == -1){
                swap(citizen_array, i, j);
            }
        }
    }
}


void addCitizenToFile(struct citizen* citizen_array, int ct, FILE* file_ptr){
    fprintf(file_ptr, "%i\n", citizen_array[ct].ID);
    fprintf(file_ptr, "%s\n", citizen_array[ct].surname);
    fprintf(file_ptr, "%s\n", citizen_array[ct].name);
    fprintf(file_ptr, "%i %i %i\n", citizen_array[ct].of_birth.day, citizen_array[ct].of_birth.month, citizen_array[ct].of_birth.year);
    fprintf(file_ptr, "%s\n", citizen_array[ct].gender);
    fprintf(file_ptr, "%s %s %s %s\n", citizen_array[ct].home.city, citizen_array[ct].home.street, citizen_array[ct].home.street_number, citizen_array[ct].home.postal_code);
    fprintf(file_ptr, "%s %s %s %s\n", citizen_array[ct].work.city, citizen_array[ct].work.street, citizen_array[ct].work.street_number, citizen_array[ct].work.postal_code);
    fprintf(file_ptr, "%i\n", citizen_array[ct].tax);
    fprintf(file_ptr, "\n");
}


void addArrayToFile(struct citizen* citizen_array, int size, FILE* file_ptr){
    for(int i = 0; i < size; i++){
        addCitizenToFile(citizen_array, i, file_ptr);
    }
}


int countTaxes(struct citizen* citizen_array, int size){
    int summ = 0;
    for(int i = 0; i < size; i++){
        summ += citizen_array[i].tax;
    }
    return summ;
}


void mergeFiles(FILE* file_ptr1, FILE* file_ptr2, FILE* file_ptr, int flag){
    char *line = NULL;
    size_t len = 0;
    ssize_t read;
    if(flag == 1){
        fprintf(file_ptr, "\n\nThe content of the first file:\n\n");
        fprintf(file_ptr, "-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_\n\n");
    }
    while ((read = getline(&line, &len, file_ptr1)) != -1) {
        line[strcspn(line, "\n")] = '\0';
        fprintf(file_ptr, "%s\n", line);
    }
    if(flag == 1){
        fprintf(file_ptr, "\n\n-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_\n\n");
    }
    if(flag == 1){
        fprintf(file_ptr, "\n\nThe content of the second file:\n\n");
        fprintf(file_ptr, "-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_\n\n");
    }
    while ((read = getline(&line, &len, file_ptr2)) != -1) {
        line[strcspn(line, "\n")] = '\0';
        fprintf(file_ptr, "%s\n", line);
    }
    if(flag == 1){
        fprintf(file_ptr, "\n\n-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_\n\n");
    }
    free(line);
}
