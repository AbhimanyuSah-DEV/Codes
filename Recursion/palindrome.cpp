#include <iostream>
using namespace std;

bool palindrome(int l,string s,int n){
    if(l>=n/2)return true;
    if(s[l]==s[n-l-1])
    {
     return palindrome(l+1,s,n);}
    else return false;

}

int main(){

    string s1="abhimanyu";
    string s2="RACECAR9";
    cout<<palindrome(0,s2,s2.size());
   
}