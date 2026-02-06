//
// Created by prokash on 7/29/25.
// From Big book of coding interview pp 101
/* Replace each element by the largest from the rest of the array
 * A[i] = max of A[k], k > i, k < n (size )
 * */

#include <cstdio>
#include <climits>
#include "OnArrays.h"

int maximum(int *a, int len) {
    int max = INT_MIN;
    for (int i = 0; i < len; i++) {
        if (a[i] >  max) {
            max = a[i];
        }
    }
    printf("%d, \n", max); //check
    return max;
}
void printArray(int A[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d, ", A[i]);
    }
    printf("\n");
}
//- O(n^2) -- Linear algo ???
void next_greatest_element_brute_force() {
    int A[] = {0,2,8,1,3,5,4};
    int n = sizeof(A)/sizeof(A[0]);
    printArray(A, n);
    for (int i = 0 ; i < n -1; i++) {
         A[i] = maximum ( &A[i+1], n -(i+1));
         printArray(A, n);
    }
    A[n-1] = INT_MIN;
    printArray(A, n);
    return ;
}

/*
 * Linear Algo
 * Traverse from the end (take A[n-1], last element
 * as the max_so_far.
 * for each element, save to temp, assign the max_so_far
 * then update the max_so_far if saved temp is greater
 * than max_so_far
 *
 */
void next_greatest_element_Optimized()
{


}

int OnArrays_main()
{
    next_greatest_element_brute_force();

    return 0;
}