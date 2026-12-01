#include <iostream>
#include <vector>
    using namespace std;
    
    void merge(vector<int> &arr,int l,int mid, int h){
        vector<int> srr;
        
        int left=l;
        int right=mid+1;
        while(left<=mid && right <=h){
            if(arr[left]<=arr[right])
                srr.push_back(arr[left++]);
                else
                srr.push_back(arr[right++]);
        }
        while(left<=mid){
    srr.push_back(arr[left++]);
}
        while(right<=h){
            srr.push_back(arr[right++]);

        }
        for(int i=l;i<=h;i++){
            arr[i]=srr[i-l];
        }

    }

     void merge_sort(vector<int> &arr,int l,int h){
        if(l>=h){
            return;
        }
        int mid=l+(h-l)/2;

        merge_sort(arr,l,mid);
        merge_sort(arr,mid+1,h);
        merge(arr,l,mid,h);

     }



    int main(){
        vector<int> arr={5,3,9,7,2};
        int n=5;
        merge_sort(arr,0,n-1);
        for(int i=0;i<n;i++){
            cout<<arr[i]<<endl;
        }
    }