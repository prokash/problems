//
// Created by Prokash Sinha on 6/15/23.
//

#ifndef PROBLEMS_CPERMUTE_H
#define PROBLEMS_CPERMUTE_H

extern "C" int cpermute_main();

#endif //PROBLEMS_CPERMUTE_H

/*
 * Follow the given steps to solve the problem:

Create a function permute() with parameters as input string, starting index of the string, ending index of the string
Call this function with values input string, 0, size of string – 1
In this function, if the value of  L and R is the same then print the same string
Else run a for loop from L to R and swap the current element in the for loop with the inputString[L]
Then again call this same function by increasing the value of L by 1
After that again swap the previously swapped values to initiate backtracking
 */
