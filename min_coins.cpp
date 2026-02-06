//
// Created by Prokash Sinha on 6/29/23.
//
#include <iostream>
#include <climits>
#include "min_coins.h"

int minimum ( int a, int b)
{
    if ( a > b) return b;
    else return a;
}
int min_coin_change( int c[], int N, int sum)
{
    int f[sum+1];
    f[0] = 0;  // zero coins for zero sum i.e. f[0] = 0
    for ( int i = 1; i <=sum; i ++){
        f[i] = INT_MAX;
        for ( int j =0; j < N-1; j++) {// pick the best coin
            if (c[j] <= i) {
                f[i] = minimum(f[i - c[j]], f[i]) + 1;
            }
        }
    }
    return f[sum];
}
void mincoins_main (int Sum)
{
    if (Sum <0) {
        printf(" No coin need for -ve sum\n");
        return;
    }
    //coin values
    int c[] = {1, 5, 10, 25, 50, 100};
    int N = sizeof(c) / sizeof(int);
    //t s = 11;
    int mincoins = min_coin_change(c, N, Sum);
}