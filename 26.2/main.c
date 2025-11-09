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



// The function that removes the first repetition in the array
void Remove_first_repetition(int a[], int len){
    printf("\nI. ");
    int f = 0;
    for(int i = 0; i < len - 1; i++){
        for(int j = i + 1; j < len; j++){
            if(a[i] == a[j] && f != 1){
                printf("The first reptition is %i with index %i \n", a[j], j);
                f = 1;
                for(int k = j + 1; k < len; k++){
                    a[k - 1] = a[k];
                }
            }
        }
    }
    a[len - 1] = 0;
    if(f == 0){
        printf("There is no such element\n");
    }
}


// The function that merges the created divided arrays
void Merge(int a[], int l, int m, int r)
{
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
        if (L[i] <= R[j]){
            a[k] = L[i];
            i++;
        }
        else {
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


void Merge_sort(int a[], int l, int r)
{
    if (l < r) {
        int m = l + (r - l) / 2;
// Recursive function that sorts the array by merge sort
        Merge_sort(a, l, m);
        Merge_sort(a, m + 1, r);
        Merge(a, l, m, r);
    }
}


// The function for insertion sort
void Insertion_sort(int a[], int len)
{
    for (int i = 1; i < len; i++) {
        int t = a[i];
        int j = i - 1;
        while (j >= 0 && a[j] > t) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = t;
    }
}


int main(){
    int n, n1, l, r;
    l = r = 0;
    scanf("%i", &n);
    int *a = (int *)malloc(n * sizeof(int));
    Scan_array(a, n);
    printf("\nThe array:\n");
    Print_array(a, n);
    n1 = n;
    int *b = (int *)malloc(n1 * sizeof(int));
    Copy_array(a, b, n);
    printf("\nThe copy of the array:\n");
    Print_array(b, n);
    Remove_first_repetition(a, n);
    printf("   The array, after the first duplicate has been removed:\n   ");
    n--;
    a = (int *)realloc(a, n * sizeof(int));
    Print_array(a, n);
    Merge_sort(b, 0, n1 - 1);
    printf("\nII. The copy of the array, after merge sort:\n    ");
    Print_array(b, n1);
    Insertion_sort(a, n);
    printf("\nIII. The first array after insertion sort:\n     ");
    Print_array(a, n);
    return 0;
}

