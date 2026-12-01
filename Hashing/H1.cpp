#include <iostream>
using namespace std;

int main(){

    int n;
    cin>>n;
    string s;
    cin>>s;
    int hash[26]={0};

    for(int i=0;i<n;i++){
        hash[s[i]-'a']++;
    }


  char x;

    cin>>x;
    
    cout<<hash[x-'a']<<endl;


    return 0;
}