#include <iostream>
using namespace std;
class Car{
    public:
    string name;
    int price;
    int seats;
    string type;

};

void print(Car C){
cout<<C.name<<" "<<C.price<<" "<<C.seats<<" "<<C.type<<endl;
}
int main(){
    Car c1;
    c1.name="maruti";
    c1.price=1000000;

    c1.seats=6;
    c1.type="sedan";
    
print(c1);
}