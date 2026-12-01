#include<bits/stdc++.h>
using namespace std;
int main(){
    

    int freq[26]={0};
    int arr[]={9,10,23,1,5,11,11,2,3,4,5,6,8};
    
    map<int, int>mpp;

    for(int i=0;i<13;i++){
        mpp[arr[i]]++;
    }

    for(auto it:mpp){
        cout<<it.first<<"->"<<it.second<<endl;
    }


        int q;
        cin>>q;
        while(q--){
            int num;
            cin>>num;
            cout<<mpp[num]<<endl;
        }
}