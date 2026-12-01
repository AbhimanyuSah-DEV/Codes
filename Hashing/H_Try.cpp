#include <iostream>
using namespace std;
int main(){
    

    int freq[26]={0};
    int arr[]={9,10,23,1,5,11,11,2,3,4,5,6,8};
    
    for(int i=0;i<13;i++){
        freq[arr[i]]++;
    }

    for(int i=0;i<25;i++){
        cout<<i<<" "<<freq[i]<<endl;
    }

}