#include<bits/stdc++.h>
using namespace std;
int main(){

    int n;
    cin>>n;
    string s[n];
    for(int i=0;i<n;i++){
        cin>>s[i];
    }
    unordered_map<string,int> mpp;
    for(int i=0;i<n;i++){
        mpp[s[i]]++;
        if(mpp[s[i]]==1)
        cout<<"OK"<<endl;
        else cout<<s[i]<<mpp[s[i]]-1<<endl;
    }

}