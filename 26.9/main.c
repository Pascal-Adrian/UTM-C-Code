#include <stdio.h>
#include <stdlib.h>
#include <string.h>


void countSentences(char *str, int *count, int *len){
    *len = (int) strlen(str);
    for(int i = 0; i <*len; i++){
        if(str[i] == '.' && str[i + 1] == '.' && str[i + 2] == '.'){
            *count += 1;
            i += 2;
        }
        else if(str[i] == '.' || str[i] == '?' || str[i] == '!') *count += 1;
    }
}


void copyIntoArray(char** a, int L, int l, char* str){
    int k, f, j;
    k = 0;
    for(int i = 0; i < L; i++){
        f = j = 0;
        while(f == 0){
            a[i][j] = str[k];
            if(str[k] == '.' && str[k + 1] == '.' && str[k + 2] == '.'){
                str[k + 1] = '.';
                str[k + 2] = '.';
                f++;
                k += 3;
            }
            else if(str[k] == '.' || str[k] == '?' || str[k] == '!'){
                f++;
                k++;
            }
            k++;
            j++;
        }
    }
}


void printArrayStrings(char** a, int L, int l){
    for(int i = 0; i < L; i++){
        printf("%s", a[i]);
        printf("\n");
    }
}


void swap(int* a, int* b){
    int t = *a;
    *a = *b;
    *b = t;
}


void swapTemporaryArray(int* sa, int max, int swap_nr){
    swap_nr %= max;
    for(int i = 0; i < max; i++){
        sa[i] = i;
    }
    for(int i = 0; i < max; i++){
        swap(&sa[i], &sa[(i + swap_nr) % max]);
    }
}


void swapAndPrintConsole(char** a, int max, int swap_nr){
    int* sa = malloc(max * sizeof(int));
    swapTemporaryArray(sa, max, swap_nr);
    printf("\nThe string after swaps:\n");
    for(int i = 0; i < max; i++){
        printf("%s", a[sa[i]]);
        printf(" ");
    }
    printf("\n");
    free(sa);
}


void swapAndPrintFile(char** a, int max, int swap_nr){
    FILE* file_ptr = fopen("output.txt", "w");
    int* sa = malloc(max * sizeof(int));
    swapTemporaryArray(sa, max, swap_nr);
    fprintf(file_ptr, "Initial string:\n");
    for(int i = 0; i < max; i++){
        fprintf(file_ptr, "%s", a[i]);
        fprintf(file_ptr, " ");
    }
    fprintf(file_ptr, "\n");
    fprintf(file_ptr, "The string after swaps:\n");
    for(int i = 0; i < max; i++){
        fprintf(file_ptr, "%s", a[sa[i]]);
        fprintf(file_ptr, " ");
    }
    fprintf(file_ptr, "\n");
    fclose(file_ptr);
    free(sa);
}


int main() {
    FILE* file_ptr = fopen("input.txt", "w");
    if (file_ptr == NULL) {
        printf("Failed to open file\n");
        return 1;
    }
    int max_str_len = 0;
    int sentence_nr = 0;
    int swap_nr;
    char* input_string = malloc(200 * sizeof(char));
    scanf("%[^\n]", input_string);
    fprintf(file_ptr, "%s", input_string);
    fclose(file_ptr);
    free(input_string);
    file_ptr = fopen("input.txt", "r");
    if (file_ptr == NULL) {
        printf("Failed to open file\n");
        return 1;
    }
    char* file_string = malloc(200 * sizeof(char));
    fscanf(file_ptr, " %[^\n]", file_string);
    fclose(file_ptr);
    printf("\n\n\nInitial string:\n%s\n", file_string);
    countSentences(file_string, &sentence_nr, &max_str_len);
    char** a = malloc(sentence_nr * sizeof(char*));
    for(int i = 0; i < sentence_nr; i++){
        a[i] = malloc(max_str_len * sizeof(char));
    }
    copyIntoArray(a, sentence_nr, max_str_len, file_string);
    printf("\n----------------------------------------------------------\n");
    printf("Enter number of swaps: ");
    scanf("%i", &swap_nr);
    printf("----------------------------------------------------------\n");
    swapAndPrintConsole(a, sentence_nr, swap_nr);
    swapAndPrintFile(a, sentence_nr, swap_nr);
    for(int i = 0; i < sentence_nr; i++){
        free(a[i]);
    }
    free(a);
    free(file_string);
    return 0;
}
