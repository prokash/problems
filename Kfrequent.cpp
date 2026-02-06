//
// Created by Prokash Sinha on 6/26/23.
//
#include <iostream>
#include <unordered_map>
#include <vector>
#include "Kfrequent.h"
#include<bits/stdc++.h>

using namespace std;
bool compare(pair<int,int>&a, pair<int,int>&b){
    return a.second>b.second;
}
void topKfrequent(int arr[],int n, int k){
    unordered_map<int,int>mp;
    for(int i=0;i<n;i++){
        mp[arr[i]]++;
    }
    vector<pair<int,int>>v(mp.begin(),mp.end());
    sort(v.begin(),v.end(),compare);
    for(int i=0;i<k;i++){
        cout<<v[i].first<< " ,";
    }
}
int Kfrequent_main(){
    int N= 5;
    int arr[]= {1,1,3,2,2};
    int k=2;
    topKfrequent(arr,N,k);
    return 0;
}