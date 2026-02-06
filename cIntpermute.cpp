//
// Created by Prokash Sinha on 6/15/23.
//

#include "cIntpermute.h"
//
// Created by Prokash Sinha on 6/15/23.
//
#include <iostream>
#include "cpermute.h"
// C program to print all permutations with duplicates
// allowed

using namespace std;

/* Function to swap values at two pointers */
void swap(int* x, int* y)
{
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
}
void show ( int a[], int N)
{
    for ( int i = 0; i < N; i++){
        cout << a[i] << " " ;
    }
    cout << endl;
}
void copy_permutation( int a[], int N, int* P, int Idx )
{
    for ( int i = 0; i < N; i++){
        P[Idx+i] = a[i]  ;
    }

}
/* Function to print permutations of int[]
This function takes three parameters:
0: Based on swap range
1. Int array a[]
2. Starting index of the a[]
3. Ending index of the a[]. */
void cIntpermute(int a[], int l, int r)
{
    int i;
    if (l == r) {
        show ( a, l);
    }else {
        for (i = l; i < r; i++) {
            swap((a + l), (a + i));
            cIntpermute(a, l + 1, r);  // <= recurse
            swap((a + l), (a + i)); // backtrack
        }
    }
}


void cIntpermute(int a[], int l, int r, int *permutations)
{
    int i;
    static int pIndex =0;
    if (l == r) {
        show ( a, l);
        //- copy to permutation array
        copy_permutation(a, l, permutations, pIndex);
        pIndex += r;

    }else {
        for (i = l; i < r; i++) {
            swap((a + l), (a + i));
            cIntpermute(a, l + 1, r, permutations);  // <= recurse
            swap((a + l), (a + i)); // backtrack
        }
    }
}

int factorial(int N)
{
    if (N == 0) return 0;
    if ( N == 1) return 1;

    return ( N * factorial(N-1));
}
/* Driver code */
int cIntpermute_main()
{
    /// int A[] = {1,2,3,4,5,6,7,8,9,10,11,12,
    ///           13,14,15,16,17,18,19,20};

    //int A[] = {1,2,3,4,5};
    //int A[] = {1,2,3,4};
    int A[] = {1,2,3};
    int n = sizeof(A) ;
     n = n / sizeof(int);
    // -- To test the permutations
    //cIntpermute(A, 0, n );

    unsigned long NbofPermutations = factorial(n);
    //cout << NbofPermutations << " " << endl;
    //NbofPermutations = factorial(n + 1);
    //cout << NbofPermutations << " " <<endl;
    int permutationArr[NbofPermutations] ; // * n];
    //int *permutationArr = (int*) malloc(NbofPermutations * n);
    //memset ( permutationArr, 0, sizeof (permutationArr) * sizeof(int));
    for ( int i =0; i < NbofPermutations ; i++) permutationArr[i] = 0;
    cIntpermute(A, 0, n, permutationArr);
    for ( int i =0; i < NbofPermutations * n; i++) cout <<permutationArr[i] << ",";
    // -- Add a file for the problem ( HARD)
    // https://leetcode.com/problems/substring-with-concatenation-of-all-words/?envType=study-plan-v2&envId=top-interview-150
    cout <<endl;
    return 0;
}

