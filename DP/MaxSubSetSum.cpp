#include <bits/stdc++.h>
using namespace std;

int max_sum(int i,vector<int> &arr, vector<int>  &dp){
    if(i<0) return 0;
    if(dp[i]!=-1) return dp[i];
    int pick = arr[i]+max_sum(i-1,arr,dp);
    int npick = max_sum(i-1,arr,dp);
    return dp[i]= max(pick,npick);
    
}
int main() {
	// your code goes here
int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> arr(n);
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        vector<int> dp(n,-1);
       
       cout<<  max_sum(n-1,arr,dp)<<endl;
    }
}
