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


// function to swap elements
void swap(int *a, int *b) {
  int t = *a;
  *a = *b;
  *b = t;
}


void Move_one_index(int a[], int *len, int in){
    *len = *len + 1;
    for(int i = *len - 1; i >= in; i--) {
        a[i + 1] = a[i];
    }
}


void Insert_zeroes(int a[], int *len){
    Move_one_index(a, len, 0);
    a[0] = 0;
    for(int i = 2; i < *len - 2; i++){
        if(a[i - 1] < a[i]){
            Move_one_index(a, len, i);
            a[i] = 0;
            i++;
        }
    }
}


// Function to find the partition position
int Partition(int a[], int l, int h, int dir){
    // Select the rightmost element as pivot
    int cn = a[h];
    // Pointer for greater element
    int i = (l - 1);
    // Traverse each element of the array and compare them with the pivot
    for(int j = l; j < h; j++){
        if(a[j] <= cn && dir == 1){
        // If element smaller than pivot is found swap it with the greater element by i
        i++;
        // Swap element at i with element at jain
        swap(&a[i], &a[j]);
        }
        else if (a[j] >= cn && dir == -1){
            i++;
            swap(&a[i], &a[j]);
        }
    }
    // Swap the pivot element with the greater element at i
    swap(&a[i + 1], &a[h]);
    // Return the partition point
    return (i + 1);
}

void Quick_sort(int a[], int low, int high, int dir) {
    if(low < high){
        // Find the pivot element such that elemnts smaller than pivot are on the left of the pivot and those bigger are on the right
        int pi = Partition(a, low, high, dir);
        // Recursive call on the left of pivot
        Quick_sort(a, low, pi - 1, dir);
        // Recursive call on the right of pivot
        Quick_sort(a, pi + 1, high, dir);
    }
}


void Shell_sort(int a[], int len, int dir) {
  // Rearrange elements at each n/2, n/4, n/8, ... intervals
    for(int interval = len / 2; interval > 0; interval /= 2) {
        for(int i = interval; i < len; i += 1) {
            int temp = a[i];
            int j;
            if(dir == 1){
                for(j = i; j >= interval && a[j - interval] > temp; j -= interval){
                    a[j] = a[j - interval];
                }
                a[j] = temp;
            }
            if(dir == -1){
                for(j = i; j >= interval && a[j - interval] < temp; j -= interval){
                    a[j] = a[j - interval];
                }
                a[j] = temp;
            }
        }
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
    int *b = (int *)malloc((2 * n1) * sizeof(int));
    Copy_array(a, b, n1);
    Insert_zeroes(b, &n1);
    printf("    The copy of the array, modified according to the condition:\n    ");
    Print_array(b, n1);
//  Allocating memory for a copy of the first array to be sorted
    int n2 = n;
    int *c = (int *)malloc(n2 * sizeof(int));
//  Copying the first array into the temporary storage and sorting it in two dirrections using quick sort
    Copy_array(a, c, n2);
    Quick_sort(a, 0, n - 1, -1);
    printf("III. The first array, sorted descending (using quick sort):\n     ");
    Print_array(a, n);
    Copy_array(c, a, n);
    Quick_sort(a, 0, n - 1, 1);
    printf("     The first array, sorted ascending (using quick sort):\n     ");
    Print_array(a, n);
//  Reallocating the temporary memory to be able to store the second array
    n2 = n1;
    c = (int *)realloc(c, n2);
//  Copying the second array into the temporary memory and sorting it in two directions using shell sort
    Copy_array(b, c, n2);
    Shell_sort(b, n1, -1);
    printf("VI. The second array, sorted descending (using shell sort):\n     ");
    Print_array(b, n1);
    Copy_array(c, b, n1);
    Shell_sort(b, n1, 1);
    printf("     The second array, sorted descending (using shell sort):\n     ");
    Print_array(b, n1);
//  Freeing the temporary memory
    free(c);
}
