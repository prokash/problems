//
//  OrderStats.c
//  Practices
//
//  Created by Prokash Sinha on 5/20/22.
//

#include "OrderStats.h"

// - http://users.csc.calpoly.edu/~dekhtyar/349-Fall2017/lectures/lec03.349.pdf

/*
 Find the max of an array of int
 Compare A[0] with rest of the array A[1...N-1] - O(N)
 */

int max_in_array( int A[], int N)
{
    if (N == 0) return -1;
    if (N == 1) return A[0];
    
    int max = A[0];
    
    for ( int i = 1; i < N; i++ ){
        if ( A[i] > max)
            max = A[i];
    }
    
    return max;
}

/*
 Max in array using devide and concur
 */
static int NbOfCompare = 0;
int max_devide_concur( int A[], int i, int j)
{
    //printf("max_devide_concur() i=%d, j=%d\n", i, j);
    if ( i > j )return 0;
    if ( i == j ) return A[i];
    int mid = i + ( j -i )/2;
    int max1 = max_devide_concur ( A, i, mid );
    int max2 = max_devide_concur(A, mid+1 , j);
    NbOfCompare++;
    printf("max1=%d, max2=%d\n", max1, max2);
    return (max1 > max2)? max1 :max2;
}


void main_OrderStats(void)
{
    int A[] = { 1,3,5,7,7,7,7,7,7,9,11,13,15};
    NbOfCompare = 0;

    size_t size = sizeof(A) / sizeof(int);
    int max = max_in_array(A, (int) size);
    printf(" max from max_in_array()= %d\n", max);
    
    NbOfCompare = 0;
    max =max_devide_concur(A, 0, (int)(size-1) );
    printf(" max from max_devide_concur()= %d ", max);
    printf("NbCompare from mac_devide_concure () =%d\n", NbOfCompare);
}
