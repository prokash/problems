//
// Created by prokash on 8/5/25.
//

#include "avgofTwo.h"
#include <stdio.h>
#include <limits.h>

//- can we do it using floating point then at return truncate

unsigned int safe_avg_unsigned2(unsigned int a, unsigned int b) {
    float fa = a, fb = b;
    unsigned int avg = (fa/2 + fb/2) ;

    return avg;
}

unsigned int unsafe_avg_unsigned(unsigned int a, unsigned int b) {
    return a / 2 + b / 2 ;
}

unsigned int safe_avg_unsigned(unsigned int a, unsigned int b) {
    return a / 2 + b / 2 + (a % 2 + b % 2) / 2;
}

int safe_avg_main() {
    unsigned int a = UINT_MAX;
    unsigned int b = UINT_MAX;

    unsigned int avg = safe_avg_unsigned(a, b);
    printf("Average of %u and %u is %u\n", a, b, avg);

    return 0;
}
