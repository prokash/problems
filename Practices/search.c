//
//  search.c
//  Practices
//
//  Created by Prokash Sinha on 5/19/22.
//

#include "search.h"

int bsearch_ ( int A[], int key, int lo, int hi)
{
    if ( lo > hi) return -1;
    
    int mid = lo + ( (hi - lo) / 2 );
    
    if ( key == A[mid]) return mid;
    
    if ( key > A[mid] ){
        return bsearch_(A, key, mid+ 1, hi);
    }else {
        return bsearch_(A, key, lo, mid-1);
    }
}
// -- sorted non-decreasing
int bsearch_onarray ( int A[], size_t size, int key)
{
    int low = 0;
    int high = (int) size -1;
    
    int idx = bsearch_(A, key, low, high);
    
    return idx;
}



/*-- Counting numbers of occurrences of a key using bsearch
 
 Idea -- after we find the key, linear search of left and right array elements to find occurences
    But that could end up being a O(n) since allmost all could be the same key
 
 Idea --- Modify the binary search to find the left and right boundary (indeces )
 Skiena -- Algo handbook
 */

int bsearch_range_low ( int A[], int key, int lo, int hi)
{
    if ( lo > hi) return lo;
    
    int mid = lo + ( (hi - lo) / 2 );
    
    //if ( key == A[mid]) return mid;
    
    if ( key > A[mid] ){
        return bsearch_range_low(A, key, mid+ 1, hi);
    }else {
        return bsearch_range_low(A, key, lo, mid-1);
    }
}

int bsearch_range_high ( int A[], int key, int lo, int hi)
{
    if ( lo > hi) return lo;
    
    int mid = lo + ( (hi - lo) / 2 );
    
    //if ( key == A[mid]) return mid;
    
    if ( key >= A[mid] ){
        return bsearch_range_high(A, key, mid+1, hi);
    }else {
        return bsearch_range_high(A, key, lo, mid-1);
    }
}
void just_bsearch (void)
{
    int A[] = { 1,3,5,7,9,11,13,15};
    
    size_t size = sizeof(A) / sizeof(int);
    
    // find a key that exists
    int idx = bsearch_onarray(A, size, 11);
    printf("Index=%d\n", idx);
    // - find a key that does not exist
    idx = bsearch_onarray(A, size, 10);
    printf("Index=%d\n", idx);
}

//-- sorted non-decreasing
int bsearch_range_onarray ( int A[], size_t size, int key)
{
    int low = 0;
    int high = (int) size -1;
    
    int idx_lo = bsearch_range_low(A, key, low, high);
    int idx_hi = bsearch_range_high(A, key, low, high);
    printf("low Index =%d, high Index =%d", idx_lo, idx_hi);
    return idx_hi - idx_lo;
}

void just_bsearch_range (void)
{
    int A[] = { 1,3,5,7,7,7,7,7,7,9,11,13,15};
    
    size_t size = sizeof(A) / sizeof(int);
    
    // find a key that exists
    unsigned count = bsearch_range_onarray(A, size, 7);
    printf("\ncount of the key %u\n", count);
    // - find a key that does not exist
    count = bsearch_range_onarray(A, size, 10);
    printf("\ncount of the key %u\n", count);
}


void main_bsearch (void )
{
    // -- works
    just_bsearch();
    just_bsearch_range();
    
    
    
    
    
}
