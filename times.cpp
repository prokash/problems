//
// Created by prokash on 7/29/25.
//
/*
 * But we're still not done. If you use the locale for New Zealand, you can get 13 more hours,
assuming they use daylight savings time in the year 2038. They are on DST in January
because they are in the southern hemisphere. New Zealand, because of its easternmost
position with respect to time zones, holds the unhappy distinction of being the first country
to encounter bugs triggered by particular dates.
Even simple-looking things can sometimes have a surprising twist in software. And anyone
who thinks programming dates is easy to get right the first time probably hasn't done much
of it.
 */
#include "times.h"
#include <stdio.h>
#include <time.h>
int time_main() {
    time_t biggest = 0x7FFFFFFF;

    printf("biggest = %s \n", asctime(gmtime(&biggest)));
    return 0;
}