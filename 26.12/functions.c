#include "functions.h"

void readCitizen(struct citizen* citizen){
    scanf("%s %s", citizen->surname, citizen->name);
    scanf("%i", &citizen->ID);
    scanf("%i %i %i", &citizen->of_birth.day, &citizen->of_birth.month, &citizen->of_birth.year);
    scanf("%s", citizen->gender);
    scanf("%s %s %s %s", citizen->home.city, citizen->home.street, citizen->home.street_number, citizen->home.postal_code);
    scanf("%s %s %s %s", citizen->work.city, citizen->work.street, citizen->work.street_number, citizen->work.postal_code);
    scanf("%i", &citizen->tax);
}

void displayCitizen(struct citizen citizen){
    int n;
    printf("\n   +--------------------------------------------------------------------+");
    printf("\n   | ID: %i", citizen.ID);
    n = (int) log10(citizen.ID) + 1;
    for(int i = 0; i < 68 - 5 - n; i++){
        printf(" ");
    }
    printf("|");
    printf("\n   | Name: %s", citizen.name);
    n = (int) strlen(citizen.name);
    for(int i = 0; i < 68 - 7 - n; i++){
        printf(" ");
    }
    printf("|");
    printf("\n   | Surname: %s", citizen.surname);
    n = (int) strlen(citizen.surname);
    for(int i = 0; i < 68 - 10 - n; i++){
        printf(" ");
    }
    printf("|");
    printf("\n   | Date of birth: %i/%i/%i", citizen.of_birth.day, citizen.of_birth.month, citizen.of_birth.year);
    n = (int) log10(citizen.of_birth.day);
    n = n + (int) log10(citizen.of_birth.month);
    n += 6;
    for(int i = 0; i < 68 - 18 - n; i++){
        printf(" ");
    }
    printf("|");
    printf("\n   | Gender: %s", citizen.gender);
    for(int i = 0; i < 68 - 10; i++){
        printf(" ");
    }
    printf("|");
    printf("\n   | Home adress: %s %s %s %s", citizen.home.city, citizen.home.street, citizen.home.street_number, citizen.home.postal_code);
    n = (int) (strlen(citizen.home.city) + strlen(citizen.home.street) + strlen(citizen.home.street_number) + strlen(citizen.home.postal_code));
    for(int i = 0; i < 68 - 17 - n; i++){
        printf(" ");
    }
    printf("|");
    printf("\n   | Work adress: %s %s %s %s", citizen.work.city, citizen.work.street, citizen.work.street_number, citizen.work.postal_code);
    n = (int) (strlen(citizen.work.city) + strlen(citizen.work.street) + strlen(citizen.work.street_number) + strlen(citizen.work.postal_code));
    for(int i = 0; i < 68 - 17 - n; i++){
        printf(" ");
    }
    printf("|");
    printf("\n   +--------------------------------------------------------------------+\n");
}
