#include <iostream>
#include "LookNsay.h"
#include "cIntpermute.h"
#include "cpermute.h"
#include "Kfrequent.h"
#include "min_coins.h"
#include "overflow.hpp"
#include "times.h"
#include "OnArrays.h"
#include "avgofTwo.h"
#include "MultiArm-Bandit.hpp"
#include "majority.hpp"
#include "modeAsMajority.hpp"
using namespace std;

void test_coins () {
    //- Minimum number of coins needed
    mincoins_main (20);
}
int main() {

    //-Boyer-Moore-Algorithm-
    majority_main();
    //-Mode as Majority-Algorithm-
    //modeAsMajority_main() ;

    Bandit_main();
    // overflow_main();
    // safe_avg_main();
    //   mincoins_main (20);
     Kfrequent_main();
    //OK     time_main();
    // OnArrays_main();
    std::cout << "Hello, cIntpermute_main() World!" << std::endl;
 //   cIntpermute_main();

    std::cout << "Hello, cpermute_main() World!" << std::endl;
    cpermute_main();
     lookNsay();
    return 0;
}
