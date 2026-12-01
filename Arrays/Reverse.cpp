#include <iostream>
#include <algorithm>
using namespace std;

int main(){
int arr[]={1,2,3,4,5,6,7};

int i=0,j=6;
while(i<j){
swap(arr[i],arr[j]);
i++;
j--;
};
for(int k=0;k<7;k++){
    cout<<arr[k]<<" "<<endl;
}

}