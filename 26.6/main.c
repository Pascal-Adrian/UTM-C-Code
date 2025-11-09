#include <stdio.h>
#include <stdlib.h>

void Scan_2D_array(int** a, int L, int l){
    for(int i = 0; i < L; i++){
        for(int j = 0; j < l; j++){
            scanf("%i", &a[i][j]);
        }
    }
}

void Print_2D_array(int** a, int L, int l){
    for(int i = 0; i < L; i++){
        for(int j = 0; j < l; j++){
            printf("%i ", a[i][j]);
        }
        printf("\n");
    }
}


void Swap(int* a, int* b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}


void Counting_sort(int a[], int len, int dir) {
    int b[len];
    int max = a[0];
    for(int i = 1; i < len; i++){
        if (a[i] > max)
            max = a[i];
    }
    int count[max];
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


// To heapify a subtree rooted with node i which is an index in arr[]. n is size of heap
void Heapify(int* a, int N, int i)
{
    // Find largest among root, left child and right child
    // Initialize largest as root
    int largest = i;
    // left = 2*i + 1
    int left = 2 * i + 1;
    // right = 2*i + 2
    int right = 2 * i + 2;
    // If left child is larger than root
    if (left < N && a[left] > a[largest])
        largest = left;
    // If right child is larger than largest
    // so far
    if (right < N && a[right] > a[largest])
        largest = right;
    // Swap and continue heapifying if root is not largest
    // If largest is not root
    if (largest != i) {
        Swap(&a[i], &a[largest]);
        // Recursively heapify the affected sub-tree
        Heapify(a, N, largest);
    }
}


// Main function to do heap sort
void Heap_Sort(int* a, int N, int dir)
{
    // Build max heap
    for (int i = N / 2 - 1; i >= 0; i--)
        Heapify(a, N, i);
    // Heap sort
    if(dir == 1){
        for (int i = N - 1; i >= 0; i--) {
            Swap(&a[0], &a[i]);
            // Heapify root element to get highest element at root again
            Heapify(a, i, 0);
        }
    }
    if(dir == -1){
        for (int i = 0; i < N; i++){
            Swap(&a[0], &a[N - i - 1]);
            // Heapify root element to get highest element at root again
            Heapify(a, N - i - 1, 0);
        }
    }
}


void Print_subarray(int** a, int i, int in, int fn){
    printf("R%i Subarray[%i:%i] = {", i + 1, in, fn);
    for(int j = in; j < fn + 1; j++){
        printf("%i", a[i][j]);
        if(j < fn){
            printf(", ");
        }
    }
    printf("}\n");
}


void Find_subarrays(int** a, int**b, int L, int l){
    int pr;
    for(int i = 0; i < L; i++){
        int maxpr = 0;
        int maxin = -1;
        int maxfn = -1;
        for(int in = 0; in < l; in++){
            for(int fn = in; fn < l; fn++){
                pr = 1;
                for(int k = in; k < fn + 1; k++){
                    pr = pr * a[i][k];
                }
                if(pr % 2 == 1){
                    Print_subarray(a, i, in, fn);
                    if(pr > maxpr){
                        maxpr = pr;
                        maxin = in;
                        maxfn = fn;
                    }
                }
            }
        }
        b[i][0] = maxin;
        b[i][1] = maxfn;
    }
}


void Count_elements(int** a, int *s, int L, int l){
    for(int i = 0; i < L; i++){
        *s = *s + (a[i][1] - a[i][0] + 1);
    }
}


void Sort_row(int** a, int** b, int s, int L, int l){
    int mini = 0;
    int maxi = 0;
    int minlen = b[0][1] - b[0][0] + 1;
    int maxlen = l;
    for(int i = 0; i < L; i++){
        int df = b[i][1] - b[i][0] + 1;
        if(df <= minlen){
            minlen = df;
            mini = i;
        }
        else if(df >= maxlen){
            maxlen = df;
            maxi = i;
        }
    }
    if(s % 2 == 0){
        Counting_sort(a[mini], l, -1);
    }
    else{
        Heap_Sort(a[maxi], l, -1);
    }
}


int main() {
    int l, L, summ = 0;
    scanf("%i%i", &l, &L);
    int** a = malloc(L * sizeof(int*));
    for(int i = 0; i < L; i++){
        a[i] = malloc(l * sizeof(int));
    }
    int** b = malloc(L * sizeof(int*));
    for(int i = 0; i < L; i++){
        b[i] = malloc(2 * sizeof(int));
    }
    Scan_2D_array(a, L, l);
    printf("All ODD subarrays:\n");
    Find_subarrays(a, b, L, l);
    Count_elements(b, &summ, L, l);
    printf("%i numbers form subarrays\n", summ);
    Sort_row(a, b, summ, L, l);
    printf("The array after sorting according to second and third conditions:\n");
    Print_2D_array(a, L, l);
    for(int i = 0; i < L; i++){
        free(b[i]);
    }
    free(b);
    for(int i = 0; i < L; i++){
        free(a[i]);
    }
    free(a);
    return 0;
}

