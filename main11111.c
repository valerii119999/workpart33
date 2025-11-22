#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "user11.h"

int main() {
    srand(time(NULL));
    int sizes[] = {10, 1000, 10000, 100000};
    int num_sizes = sizeof(sizes) / sizeof(sizes[0]);
    printf("Size\tBubble\tInsertion\tMerge\n");
    for (int i = 0; i < num_sizes; i++) {
        int size = sizes[i];
        int *arr1 = (int *)malloc(size * sizeof(int));
        int *arr2 = (int *)malloc(size * sizeof(int));
        int *arr3 = (int *)malloc(size * sizeof(int));
        fill_array(arr1, size);
        for(int j = 0; j < size; j++){
            arr2[j] = arr1[j];
            arr3[j] = arr1[j];
        }
        clock_t start, end;
        double cpu_time_used_bubble, cpu_time_used_insertion, cpu_time_used_merge;
        long long swaps_bubble = 0, swaps_insertion = 0, swaps_merge = 0;
        start = clock();
        bubble_sort(arr1, size, &swaps_bubble);
        end = clock();
        cpu_time_used_bubble = ((double) (end - start)) / CLOCKS_PER_SEC;
        start = clock();
        insertion_sort(arr2, size, &swaps_insertion);
        end = clock();
        cpu_time_used_insertion = ((double) (end - start)) / CLOCKS_PER_SEC;

        start = clock();
        merge_sort(arr3, 0, size - 1, &swaps_merge);
        end = clock();
        cpu_time_used_merge = ((double) (end - start)) / CLOCKS_PER_SEC;
        printf("%d\t%f\t%f\t%f\n", size, cpu_time_used_bubble, cpu_time_used_insertion, cpu_time_used_merge);

        free(arr1);

        free(arr2);

        free(arr3);
    }
    return 0;
}