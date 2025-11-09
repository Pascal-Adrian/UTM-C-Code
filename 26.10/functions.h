#ifndef functions_h
#define functions_h

#include <stdio.h>

struct date{
    int day;
    int month;
    int year;
};


struct adress{
    char city[51];
    char street[101];
    char street_number[11];
    char postal_code[21];
};


struct citizen{
    int ID;
    char name[21];
    char surname[21];
    struct date of_birth;
    char gender[2];
    struct adress home;
    struct adress work;
    int tax;
};


typedef struct citizen citizen;
typedef struct adress adress;
typedef struct date date;

typedef struct citizen citizen;
void addCitizen(struct citizen* citizen_array, int *ct, FILE* file_ptr);
void scanArray(struct citizen* citizen_array, int *ct, FILE* file_ptr, int n);
void countMalesAndFemales(struct citizen* citizen_array, int size, int *m_nr, int *f_nr);
void showCitizen(struct citizen* citizen_array, int ct);
void showArray(struct citizen* citizen_array, int ct);
void moveByGender(struct citizen* citizen_array, struct citizen* male_citizen_array, struct citizen* female_citizen_array, int size);
void swap(struct citizen* citizen_array, int n1, int n2);
void bubbleSortName(struct citizen* citizen_array, int len, int dir);
void addCitizenToFile(struct citizen* citizen_array, int ct, FILE* file_ptr);
void addArrayToFile(struct citizen* citizen_array, int size, FILE* file_ptr);
void tabulition(int m, int n, int size);
int countTaxes(struct citizen* citizen_array, int size);
void mergeFiles(FILE* file_ptr1, FILE* file_ptr2, FILE* file_ptr, int flag);
#endif /* functions_h */
