#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "citizen_db.h"
#include <math.h>


int main(){
    int n = 21;
    int o, ct = 0;
    struct citizen* citizen_array = (struct citizen*) malloc(n * sizeof(struct citizen));
    Data_from_txt(citizen_array, 20, &ct);
    do{
        printf("\n-----------------------------------------------------------------------------------------------------------------------------------");
        printf("\n\n Menu:\n");
        printf("\n 1. Add citizen \n 2. Add citizen(fast) \n 3. Show citizen by ID \n 4. Change citizen details \n 5. Bubble sort \n 6. Quick sort \n 7. Show all array \n\n 0. Exit\n\n");
        printf("-----------------------------------------------------------------------------------------------------------------------------------\n");
        printf("--> ");
        scanf("%i", &o);
        printf("\n");
        switch(o){
            case 0:
                break;
            case 1:
                if(ct == n - 1){
                    struct citizen* t =(struct citizen*) malloc((ct + 1) * sizeof(struct citizen));
                    memcpy(t, citizen_array, ct * sizeof(struct citizen));
                    free(citizen_array);
                    citizen_array =(struct citizen*) malloc((ct + 1) * sizeof(struct citizen));
                    memcpy(citizen_array, t, (ct + 1) * sizeof(struct citizen));
                    free(t);
                }
                Add_citizen(citizen_array, &ct);
                break;
            case 2:
                if(ct == n - 1){
                    struct citizen* t =(struct citizen*) malloc((ct + 1) * sizeof(struct citizen));
                    memcpy(t, citizen_array, ct * sizeof(struct citizen));
                    free(citizen_array);
                    citizen_array =(struct citizen*) malloc((ct + 1) * sizeof(struct citizen));
                    memcpy(citizen_array, t, (ct + 1) * sizeof(struct citizen));
                    free(t);
                }
                Fast_input(citizen_array, &ct);
                break;
            case 3:
                Show_citizen_by_ID(citizen_array);
                break;
            case 4:
                Change_citizen_details(citizen_array);
                break;
            case 5:
                Bubble_sort(citizen_array, ct, -1);
                break;
            case 6:
                Quick_initiation(citizen_array, 0, ct - 1, -1);
                break;
            case 7:
                Show_all_array(citizen_array, ct);
                break;
            default:
                printf("Not a valid value\n");
        }
    }while(o != 0);
    free(citizen_array);
    return 0;
}
