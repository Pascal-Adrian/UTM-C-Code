#include <stdio.h>
#include <stdlib.h>
#include "functions.h"

int main() {
    FILE* file_ptr = fopen("experiment.txt", "w");
    int ct = 0;
    struct citizen* citizen_array = (struct citizen*) malloc(10 * sizeof(struct citizen));
    scanArray(citizen_array, &ct, file_ptr, 10);
    fclose(file_ptr);
    showArray(citizen_array, 10);
    int m_nr = 0;
    int f_nr = 0;
    countMalesAndFemales(citizen_array, 10, &m_nr, &f_nr);
    struct citizen* male_citizen_array = (struct citizen*) malloc(m_nr * sizeof(struct citizen));
    struct citizen* female_citizen_array = (struct citizen*) malloc(f_nr * sizeof(struct citizen));
    moveByGender(citizen_array, male_citizen_array, female_citizen_array, 10);
    free(citizen_array);
    showArray(male_citizen_array, 5);
    showArray(female_citizen_array, 5);
    bubbleSortName(male_citizen_array, 5, -1);
    bubbleSortName(female_citizen_array, 5, -1);
    showArray(male_citizen_array, 5);
    showArray(female_citizen_array, 5);
    file_ptr = fopen("output.txt", "w");
    fprintf(file_ptr, "-------------------------------------------------------\n");
    fprintf(file_ptr, "The male array sorted:\n\n");
    addArrayToFile(male_citizen_array, 5, file_ptr);
    fprintf(file_ptr, "-------------------------------------------------------\n");
    fprintf(file_ptr, "The female array sorted:\n\n");
    addArrayToFile(female_citizen_array, 5, file_ptr);
    int f_summ, m_summ;
    f_summ = countTaxes(female_citizen_array, 5);
    m_summ = countTaxes(male_citizen_array, 5);
    fprintf(file_ptr, "-------------------------------------------------------\n");
    fprintf(file_ptr, "Summ of the taxes of the female population: %i\n", f_summ);
    fprintf(file_ptr, "Summ of the taxes of the male population: %i\n", m_summ);
    fclose(file_ptr);
    FILE* experiment_ptr = fopen("experiment.txt", "r");
    FILE* output_ptr = fopen("output.txt", "r");
    FILE* result_ptr = fopen("result.txt", "w");
    mergeFiles(experiment_ptr, output_ptr, result_ptr, 0);
    fclose(experiment_ptr);
    fclose(output_ptr);
    fclose(result_ptr);
    return 0;
}
