//
// Created by prokash on 8/12/25.
//

#include "modeAsMajority.hpp"
#include <stdio.h>

int modeAsMajority_main() {
    int arr[] = {1, 1, 2, 3, 4, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    int maxCount = 0, mode = arr[0];

    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (arr[j] == arr[i])
                count++;
        }
        if (count > maxCount) {
            maxCount = count;
            mode = arr[i];
        }
    }

    printf("Majority (highest frequency) = %d, count = %d\n", mode, maxCount);
    return 0;
}
