#include <iostream>
using namespace std;

    void name(int n){
        if(n==5)
        return;
        n--;
        name(n);
        cout<<n<<endl;
        
    }
void num(int n){
    if(n>0){
        
         cout<<n<<endl;
         num(n-1);
        }
        return ;

}
    int main(){

        int  n =5;
        num(n);



        return 0;
    }