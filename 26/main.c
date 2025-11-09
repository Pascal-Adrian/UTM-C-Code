#include <stdio.h>
#include <stdlib.h>

// Array scanning function
void Scan_array(int a[], int len){
    for(int i = 0; i < len; i++){
        scanf("%i", &a[i]);
    }
}

// Array copying function
void Copy_array(int a[], int b[], int len){
    for(int i = 0; i < len; i++){
        b[i] = a[i];
    }
}

// Array printing function
void Print_array(int a[], int len){
    for(int i = 0; i < len; i++){
        printf("%i ", a[i]);
    }
    printf("\n");
}

// Values swaping function(for the sortings)
void Swap(int *e1, int *e2){
    int t = *e1;
    *e1 = *e2;
    *e2 = t;
}

// Bubble sort function, the third variable passed to the function is for the direction of the sorting
void Bubble_sort(int c[], int len, int f){
    for (int i = 0; i < len; ++i) {
        for (int j = i + 1; j < len; ++j){
            if (c[i] < c[j] && f == -1){
                Swap(&c[i], &c[j]);
            }
            if (c[i] > c[j] && f == 1){
                Swap(&c[i], &c[j]);
            }
        }
    }
}

// The function that finds the first repeating element and removes it from the array
void Remove_first_repetition(int a[], int len){
    printf("\nI. ");
    int f = 0;
    for(int i = 0; i < len - 1; i++){
        for(int j = i + 1; j < len; j++){\
            if(a[i] == a[j] && f != 1){
                printf("The first reptition is %i with index %i \n", a[j], j);
                f = 1;
                for(int k = j + 1; k < len; k++){
                    a[k - 1] = a[k];
                }
                a[len - 1] = 0;
            }
        }
    }
    if(f == 0){
        printf("There is no such element\n");
    }
}

// Selection sort function, the third variable passed to the function is for the direction of the sorting
void Selection_sort(int a[], int len, int f){
    for(int i = 0; i < len; i++){
        int min = i;
        for(int j = i + 1; j < len; j++){
            if(a[j] < a[min] && f == 1){
                min = j;
            }
            if(a[j] > a[min] && f == -1){
                min = j;
            }
        }
        Swap(&a[min], &a[i]);
    }
}


int main(){
    int n, n1, f;
    f = 0;
    scanf("%i", &n);
    int *a = (int *)malloc(n * sizeof(int));
    Scan_array(a, n);
    printf("\nThe array:\n");
    Print_array(a, n);
    n1 = n;
    int *b = (int *)malloc(n1 * sizeof(int));
    Copy_array(a, b, n);
    printf("\nThe copy of the array:\n");
    Print_array(b, n1);
    Remove_first_repetition(a, n); 
    printf("   The array:\n   ");
    n--;
    a = (int *)realloc(a, n * sizeof(int));
    Print_array(a, n);
    Bubble_sort(b, n1, -1);
    printf("\nII. The copy of the array, after bubble sort:\n    ");
    Print_array(b, n1);
    Selection_sort(a, n, 1);
    printf("\nIII. The first array after selection sort:\n     ");
    Print_array(a, n);
    return 0;
}
