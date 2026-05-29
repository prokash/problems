//
//  ChkAlternateBitSet.cpp
//  Practices
//
//  Created by Prokash Sinha on 8/22/23.
//

#include "ChkAlternateBitSet.hpp"
// function to check if all the bits
// are set or not in the binary
// representation of 'n'
static bool allBitsAreSet(int n)
{
    // if true, then all bits are set
    if (((n + 1) & n) == 0)
        return true;

    // else all bits are not set
    return false;
}

// Function to check if a number
// has bits in alternate pattern
bool bitsAreInAltOrder(unsigned int n)
{
    unsigned int num = n ^ (n >> 1);

    // To check if all bits are set in 'num'
    return allBitsAreSet(num);
}
bool AlternateBitsOn ( int num)
{
    return ( num & (num>>1));
}
//extern "C" int main_ChkAlternateBitSet(void);
int main_ChkAlternateBitSet(void)
{
    unsigned int val = __UINT32_MAX__;
    bool bIsAlternate = bitsAreInAltOrder(val);
    printf("bIsAlternate = %u\n",bIsAlternate);
    
    unsigned valx = 0xaaaaaaaa;
    bIsAlternate = bitsAreInAltOrder(valx);
    printf("bIsAlternate = %u\n",bIsAlternate);
    
    //test AlternateBitsOn
    bIsAlternate = AlternateBitsOn(valx);
    printf("bIsAlternate = %u\n",bIsAlternate);
    return 0;
}
