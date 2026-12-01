#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main() {
    int t;
    if (cin >> t) {
        while (t--) {
            int n;
            cin >> n;
            n=n+1;
            int flag=0;
           for(int i=2;i*i<=n;i++){
               if(n%i==0){
                flag=1;
                   break;
               }}
            if(flag==1){
                cout<<"NO\n";
            }
            else{
                cout<<"YES\n";
           
            }
            
            
        } 
    }
    return 0;
}