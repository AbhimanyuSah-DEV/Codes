#include<iostream>
#include <vector>
using namespace std;
    // memoization top down approach 
    // int f(vector<int> &dp,int n){
    //     if(n<=1){
    //         return n;
    //     }
    //     if(dp[n]!=-1) return dp[n];

    //     return dp[n]= f(dp,n-1)+f(dp,n-2);
    // }


    // Tabulation bottom up approach
    int f(vector<int> &dp, int n){
        dp[0]=0;
        dp[1]=1;
        for(int i=2;i<=n;i++){
            dp[i]=dp[i-1]+dp[i-2];
        }
        return dp[n];
    }
int main(){
    int n;
    cin>>n;
    vector<int> dp(n+1,-1);
 int ans= f(dp,n);
    cout<<ans<<endl;
}