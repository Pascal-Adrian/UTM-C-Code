#ifndef citizen_h
#define citizen_h

#include <stdio.h>


union gender{
    unsigned int _not_ : 1;
    char g[2];
};


struct date{
    unsigned int day : 5;
    unsigned int month : 4;
    unsigned int year : 11;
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
    unsigned int flag : 1;
    union gender gender;
    struct adress home;
    struct adress work;
};


typedef struct citizen citizen;
typedef struct adress adress;
typedef struct date date;


void Add_citizen(struct citizen* citizen_array, int *ct);
void Show_citizen_by_ID(struct citizen* citizen_array);
void Show_citizen(struct citizen* citizen_array, int ct);
void Fast_input(struct citizen* citizen_array, int *ct);
void Change_citizen_details(struct citizen* citizen_array);
void Data_from_txt(struct citizen* citizen_array, int n, int *ct);
void Bubble_sort(struct citizen* citizen_array, int len, int dir);
void Show_all_array(struct citizen* citizen_array, int n);
void Select_criterion(int *crit);
void Quick_sort(struct citizen* citizen_array, int low, int high, int dir, int crit);
void Quick_initiation(struct citizen* citizen_array, int low, int high, int dir);
#endif /* citizen_db_h */
