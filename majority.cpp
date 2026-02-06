//
// Created by prokash on 8/12/25.
//

#include "majority.hpp"
#include <stdio.h>

// Function to find the majority element using Boyer-Moore
int majority_element(int arr[], int n) {
    int candidate = -1; // any value not in the array ??
    int count = 0;

    // First pass: find a candidate
    for (int i = 0; i < n; i++) {
        if (count == 0) {
            candidate = arr[i];
            count = 1;
        } else if (arr[i] == candidate) {
            count++;
        } else {
            count--;
        }
    }

    // Second pass: verify if candidate is majority
    count = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] == candidate) {
            count++;
        }
    }

    // what happens for { 1.1.2.3.4,5}
    // What is majority ? Its defined as gt. n/2
    if (count > n / 2) {
        return candidate;
    } else {
        return -1; // No majority element
    }
}

int majority_main() {
    int arr[] = {1, 1, 2, 1, 3, 1, 1};
    int n = sizeof(arr) / sizeof(arr[0]);

    int result = majority_element(arr, n);
    if (result != -1) {
        printf("Majority element is: %d\n", result);
    } else {
        printf("No majority element found.\n");
    }

    return 0;
}
