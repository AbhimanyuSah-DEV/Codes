#include <iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int min=100000000;
    int a=0;
    for(int i=0;i<n;i++){
        cin>>a;
        if(a<0)
        a=a*-1;
        if(a<min){
            min=a;
        }
    }
    cout<<min;
    return 0;
}