#include <iostream>
using namespace std;

class Cricket{
    public:
    string name;
    int run;

    Cricket(string name,int run){
        this->name=name;
        this->run=run;

    }
};

int main(){
Cricket c1("Abhimanyu",99);
cout<<c1.name<<" "<<c1.run<<endl;

}