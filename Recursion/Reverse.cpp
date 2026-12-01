#include <iostream>
using namespace std;
void reverse_arr(int i,int arr[],int n){
    if(i>=n/2){
        return ;
    }
    swap(arr[i],arr[n-1-i]);
    reverse_arr(i+1,arr,n);
}

int main(){
int arr[]={2,34,5,6,7};
reverse_arr(0,arr,5);
for(int i=0;i<5;i++){
    cout<<arr[i]<<endl;
}
}
