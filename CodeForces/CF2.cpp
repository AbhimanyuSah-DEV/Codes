#include <iostream>
using namespace std;

int main() {
	// your code goes here
int t;
cin>>t;
while(t--){
    int n;
    cin>>n;
    int a[n];
   for(int i=0;i<n;i++){
    cin>>a[i];

   }
   if(a[0]==1)
   cout<<"Yes";
   else
   cout<<"No";
   cout<<endl;
}
}
