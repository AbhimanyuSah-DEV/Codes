#include <iostream>
#include <string>
#include <vector>
#include <cmath>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n,m;
        cin >> n>>m;
        string x,s;
        cin>>x>>s;

        while(n<m){
            n+=n;
            x+=x;
            
            
        }
        for(int i=0,j=0;i<n;i++){
            if(x[i]==s[j]){
                while(x[i]==s[j]){
                    j++;
                    i++;
                }}
                else{
                    j=0;
                    
                }
                if(j==m-1)
            
        }
            }
    return 0;
}