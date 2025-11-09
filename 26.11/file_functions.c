#include "file_functions.h"
#include "functions.h"

void getFileDirectory(char *directory) {
    printf("\n    (file)-> Enter the directory for the file: ");
    scanf("%s", directory);
    printf("    <-\n");
}

void displayCitizenTxt(FILE *file, struct citizen citizen){
    int n;
    fprintf(file ,"\n   +--------------------------------------------------------------------+");
    fprintf(file ,"\n   | ID: %i", citizen.ID);
    n = (int) log10(citizen.ID) + 1;
    for(int i = 0; i < 68 - 5 - n; i++){
        fprintf(file ," ");
    }
    fprintf(file ,"|");
    fprintf(file ,"\n   | Name: %s", citizen.name);
    n = (int) strlen(citizen.name);
    for(int i = 0; i < 68 - 7 - n; i++){
        fprintf(file ," ");
    }
    fprintf(file ,"|");
    fprintf(file ,"\n   | Surname: %s", citizen.surname);
    n = (int) strlen(citizen.surname);
    for(int i = 0; i < 68 - 10 - n; i++){
        fprintf(file ," ");
    }
    fprintf(file ,"|");
    fprintf(file ,"\n   | Date of birth: %i/%i/%i", citizen.of_birth.day, citizen.of_birth.month, citizen.of_birth.year);
    n = (int) log10(citizen.of_birth.day);
    n = n + (int) log10(citizen.of_birth.month);
    n += 6;
    for(int i = 0; i < 68 - 18 - n; i++){
        fprintf(file ," ");
    }
    fprintf(file ,"|");
    fprintf(file ,"\n   | Gender: %s", citizen.gender);
    for(int i = 0; i < 68 - 10; i++){
        fprintf(file ," ");
    }
    fprintf(file ,"|");
    fprintf(file ,"\n   | Home adress: %s %s %s %s", citizen.home.city, citizen.home.street, citizen.home.street_number, citizen.home.postal_code);
    n = (int) (strlen(citizen.home.city) + strlen(citizen.home.street) + strlen(citizen.home.street_number) + strlen(citizen.home.postal_code));
    for(int i = 0; i < 68 - 17 - n; i++){
        fprintf(file ," ");
    }
    fprintf(file ,"|");
    fprintf(file ,"\n   | Work adress: %s %s %s %s", citizen.work.city, citizen.work.street, citizen.work.street_number, citizen.work.postal_code);
    n = (int) (strlen(citizen.work.city) + strlen(citizen.work.street) + strlen(citizen.work.street_number) + strlen(citizen.work.postal_code));
    for(int i = 0; i < 68 - 17 - n; i++){
        fprintf(file ," ");
    }
    fprintf(file ,"|");
    fprintf(file ,"\n   +--------------------------------------------------------------------+\n");
}

void deleteFile(char *file, FILE *file_ptr) {
    int choice = 0;
    printf("\n    (file)-> A %s.txt has been created. \n", file);
    printf("    Type 1 to delete it and 2 to preserve. <-\n");
    while (choice == 0) {
        printf("\n    (file-choice)-> ");
        scanf("%i", &choice);
        printf("\n");
        switch (choice) {
            case 1:
                printf("    (file-deleted)-> The file has beed deleted. <-\n");
                remove(file);
                break;
            
            case 2:
                printf("    (file-preserved)-> The file can be found I the directory you entered earlier <-\n");
                fclose(file_ptr);
                break;
                
            default:
                choice = 0;
                printf("    Invalid choice!\n");
                break;
        }
    }
}
