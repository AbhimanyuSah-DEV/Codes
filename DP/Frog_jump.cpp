
#include<iostream>
#include <vector>
using namespace std;
class Solution {
  public:
  
   int mc(int i,vector<int> &dp,vector<int> &f){
       if(i==0)
       return 0;
       if(dp[i]!=-1) return dp[i];
       int right = INT_MAX;
       int left= INT_MAX;
        left= mc(i-1,dp,f)+abs(f[i-1]-f[i]);
       if(i>1)
       right= mc(i-2,dp,f)+abs(f[i-2]-f[i]);
       return dp[i]=min(left,right);
   }
    int minCost(vector<int>& f) {
        // Code here
        
    int n=f.size();
    vector<int> dp(n,-1);
    return mc(n-1,dp,f);
    
    
            }
};