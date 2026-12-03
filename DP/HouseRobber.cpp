#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int maxloot(int i, vector<int> &dp, vector<int> &nums) {
        if(i<0) return 0;
        if(dp[i]!=-1) return dp[i];
        int pick = nums[i] + maxloot(i-2,dp,nums);
        int npick=maxloot(i-1,dp,nums);
        return dp[i]=max(pick,npick);  
    }

    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n, -1);
        return maxloot(n - 1, dp, nums);
    }
};
