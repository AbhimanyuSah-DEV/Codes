#include <iostream>
using namespace std;
    void swap(int &a, int &b){
        a= a^b;
        b= a^b;
        a= a^b;
        cout<<a<<endl<<b;
    }

    // int main(){
    //     int a =5;
    //     int b=6;
    //     swap(a,b);
    // }


    // check if nth bit is checked or not 

    int main(){
        int n =3;
        int a=31;
        int b= 1<<n;
        int c= a&b;
        cout<<c;

    }