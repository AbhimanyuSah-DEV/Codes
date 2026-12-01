#include <iostream>
#include <vector>
using namespace std;
int m=0;
   void pSubseq(int i,vector<int> &ds,int arr[], int n, int sum,int tsum,int ml){
    if(i==n ){
        if(sum==tsum)
       { int c=0;
        for(auto id:ds){
          //  cout<<id<<" ";
            c++;
        }
        ml=max(ml,c);
        m=max(ml,c);
    }
        if(n==0)
        cout<<"{}";
        cout<<endl;
        return;
    }
     
    // take case
    ds.push_back(arr[i]);
    pSubseq(i+1,ds,arr,n,sum+arr[i],tsum,ml);
    ds.pop_back();
pSubseq(i+1,ds,arr,n,sum,tsum,ml);
    // not take
   
    }

    int main(){
        int arr[]={3,1,2};

        int n=3;
        vector<int> ds;
        int tsum=3,sum=0;
        int ml=0;
        pSubseq(0,ds,arr,n,sum,tsum,ml);

            cout<<m;


    }