#include <iostream>
using namespace std;
int seq(int l,int n,int s,int sum,int arr[]){
    if(l==n){
    if( s>=sum){
        return 1;
    }
    else return 0;}
    s+=arr[l];
    int left=seq(l+1,n,s,sum,arr);
    s-=arr[l];
    int right = seq(l+1,n,s,sum,arr);
    return right+left;
}
    int main(){
        int n=3;
        int arr[]={2,1,3};
        int sum=2;
       cout<<seq(0,n,0,sum,arr)<<endl;

    }