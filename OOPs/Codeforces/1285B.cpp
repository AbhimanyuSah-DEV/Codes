#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int  main(){
    int t;
    cin>>t;
    while(t--){
    int n;
    cin>>n;
    vector<int> nums(n);
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
         long long    msum= INT_MIN;
        long long sum=0;
        int start=0;
        int end=0;
       
        for(int i=0;i<n;i++){
           
            if(sum<0){
                sum=0;
                start=i;
            }
             sum+=nums[i];
            if(sum>msum){
                end=i;
                msum=sum;
            }
        }

            if(start==0 && end==n-1)
            msum=max(msum-nums[0],msum-nums[n-1]);
            long long as=0;
            for(int i=0;i<n;i++){
                as+=nums[i];
            }

        
         if(as>msum)
            cout<<"Yes"<<endl;
            else   
            cout<<"No"<<endl;
    }
    }