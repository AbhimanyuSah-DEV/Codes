#include <iostream>
using namespace std;


int sum(int n){
   
     if(n==1 || n==0){
         return 1 ;
     }
    return n*sum(n-1);

}


int main(){
   int s= sum(5);
   cout<<s<<endl;
}
