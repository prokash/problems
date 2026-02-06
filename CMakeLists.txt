cmake_minimum_required(VERSION 3.25)
project(Problems)
find_package(CURL REQUIRED)
include_directories(${CURL_INCLUDE_DIR})
#target_link_libraries(${Problems} ${CURL_LIBRARIES} )
target_link_libraries(${Problems} CURL::libcurl )

add_executable(Problems
        main.cpp
        LookNsay.cpp
        LookNsay.h
        permutation.cpp
        permutation.h
        cpermute.cpp
        cpermute.h cIntpermute.cpp
        cIntpermute.h
        Kfrequent.cpp Kfrequent.h
        min_coins.cpp min_coins.h
        overflow.cpp
        overflow.hpp
        times.cpp
        times.h
        OnArrays.cpp
        OnArrays.h
        avgofTwo.cpp
        avgofTwo.h
        BitsAndLogic.cpp
        BitsAndLogic.hpp
       # link error - DocumentParse.cpp
        DocumentParse.hpp
        MultiArm-Bandit.cpp
        MultiArm-Bandit.hpp
        majority.cpp
        majority.hpp
        min_coins.cpp
        min_coins.h
        modeAsMajority.cpp
        modeAsMajority.hpp)


  #      target_link_libraries(Problems ${CURL_LIBRARIES}