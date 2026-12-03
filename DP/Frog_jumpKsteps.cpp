#include<iostream>
//#include<bits/stdc++.h>
#include <vector>

using namespace std;

int mincost(int i,vector<int> &arr, vector<int> &dp, int k){
    if(i==0)
    return 0;
    if(dp[i]!=-1) return dp[i];
    vector<int>mrr(k,INT_MAX);
    

}
int main(){
    vector<int> arr={2,1,3,45,5};
    int n=arr.size();
    vector<int> dp(n,-1);
    int k=2;
    
    mincost(n-1,arr,dp,k);




}