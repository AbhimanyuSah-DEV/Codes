#include <iostream>
#include <string>
#include <vector>
#include <cmath>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
int n;
cin>>n;
int arr=0;
int sum=0;
for(int i=0;i<n-1;i++){
    cin>>arr;
    sum+=arr;
    }
cout<<-1*sum<<"\n";}
return 0;}