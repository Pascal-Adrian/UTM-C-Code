#include <stdio.h>
#include <stdlib.h>


// The finction for scanning the arrays
void Scan_array(int a[], int len){
    for(int i = 0; i < len; i++){
        scanf("%i", &a[i]);
    }
}


// The function for copying the arrays
void Copy_array(int a[], int b[], int len){
    for(int i = 0; i < len; i++){
        b[i] = a[i];
    }
}


// The function for printing the arrays
void Print_array(int a[], int len){
    for(int i = 0; i < len; i++){
        printf("%i ", a[i]);
    }
    printf("\n");
}


void Move_one_index(int a[], int *len, int *in){
    *len = *len + 1;
    for(int i = *len - 1; i >= *in; i--) {
        a[i + 1] = a[i];
    }
    a[*in] = 0;
}


void Insert_zeroes(int a[], int *len, int in){
    if(in < *len - 1){
        if(a[in] > a[in + 1]){
            Move_one_index(a, len, &in);
            in += 2;
            Insert_zeroes(a, len, in);
        }
        else{
            in++;
            Insert_zeroes(a, len, in);
        }
    }
}


void Counting_sort(int a[], int len, int dir) {
    int b[len];
    int max = a[0];
    for(int i = 1; i < len; i++){
        if (a[i] > max)
            max = a[i];
    }
    int count[len];
    // Initialize count array with all zeros.
    for(int i = 0; i <= max; ++i){
        count[i] = 0;
    }
    // Store the count of each element
    for(int i = 0; i < len; i++){
        count[a[i]]++;
    }
    // Store the cummulative count of each array
    for(int i = 1; i <= max; i++){
        count[i] += count[i - 1];
    }
    // Find the index of each element of the original array in count array, and place the elements in output array
    for (int i = len - 1; i >= 0; i--){
        b[count[a[i]] - 1] = a[i];
        count[a[i]]--;
    }
    // Copy the sorted elements into original array
    if(dir == 1){
        for (int i = 0; i < len; i++){
            a[i] = b[i];
        }
    }
    else if(dir == -1){
        for (int i = 0; i < len; i++) {
            a[len - 1 - i] = b[i];
        }
    }
}


void Merge(int a[], int l, int m, int r, int dir) {
    int i, j, k;
    int a1 = m - l + 1;
    int a2 = r - m;
    int L[a1], R[a2];
    for (i = 0; i < a1; i++)
        L[i] = a[l + i];
    for (j = 0; j < a2; j++)
        R[j] = a[m + 1 + j];
    i = 0;
    j = 0;
    k = l;
    while (i < a1 && j < a2) {
        if ((dir == 1 && L[i] <= R[j]) || (dir == -1 && L[i] > R[j])) {
            a[k] = L[i];
            i++;
        } else {
            a[k] = R[j];
            j++;
        }
        k++;
    }
    while (i < a1) {
        a[k] = L[i];
        i++;
        k++;
    }
    while (j < a2) {
        a[k] = R[j];
        j++;
        k++;
    }
}

void Merge_sort(int a[], int l, int r, int dir) {
    if (l < r) {
        int m = l + (r - l) / 2;
        Merge_sort(a, l, m, dir);
        Merge_sort(a, m + 1, r, dir);
        Merge(a, l, m, r, dir);
    }
}



int main() {
    int n;
    scanf("%i", &n);
    int *a = (int *)malloc(n * sizeof(int));
//  Scanning and printing the array
    Scan_array(a, n);
    printf("II. The initial array:\n    ");
    Print_array(a, n);
//  Allocating memmory for the second array (the maximum size of the array is twice the size of the initial array) and copying the first array in to the second inserting zeroes and printing
    int n1 = n;
    int *b = (int *)malloc(2 * (n1) * sizeof(int));
    Copy_array(a, b, n1);
    int in = 0;
    Insert_zeroes(b, &n1, in);
    printf("    The copy of the array, modified according to the condition:\n    ");
    Print_array(b, n1);
//  Allocating memory for a copy of the first array to be sorted
    int n2 = n;
    int *c = (int *)malloc(n2 * sizeof(int));
//  Copying the first array into the temporary storage and sorting it in two dirrections using quick sort
    Copy_array(a, c, n2);
    Counting_sort(a, n, -1);
    printf("III. The first array, sorted descending (using counting sort):\n     ");
    Print_array(a, n);
    Copy_array(c, a, n);
    Counting_sort(a, n, 1);
    printf("     The first array, sorted ascending (using counting sort):\n     ");
    Print_array(a, n);
//  Reallocating the temporary memory to be able to store the second array
    n2 = n1;
    c = (int *)realloc(c, n2);
//  Copying the second array into the temporary memory and sorting it in two directions using shell sort
    Copy_array(b, c, n2);
    Merge_sort(b, 0, n1 - 1, -1);
    printf("VI. The second array, sorted descending (using merge sort):\n     ");
    Print_array(b, n1);
    Copy_array(c, b, n1);
    Merge_sort(b, 0, n1 - 1, 1);
    printf("     The second array, sorted descending (using merge sort):\n     ");
    Print_array(b, n1);
//  Freeing the temporary memory
    free(c);
}

