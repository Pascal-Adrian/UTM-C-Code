#ifndef functions_h
#define functions_h


#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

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

void readCitizen(struct citizen* citizen);
void displayCitizen(struct citizen citizen);

#endif /* functions_h */
