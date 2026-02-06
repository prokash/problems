//
// Created by prokash on 7/6/25.
//
#include <stdio.h>
#include "overflow.hpp"
//short x =0; // signed
unsigned short x =0; // signed
int overflow_main() {
    while (true) {
        x++;
        if (x == 0) {
            printf("Wrapped around to zero!\n");
            return 0;
        }
    }
}
