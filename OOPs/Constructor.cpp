#include <iostream>
using namespace std;

class Students{
    public:
    string name;
    int rno;
    float gpa;
    
Students(){ // default constructor 

}
    Students(string s,int r, float g){  // parameterized constructor
        name =s;
        rno=r;
        gpa=g;
    }
};

int main(){

    Students s1("Abhi",99,8.23);
    cout<<s1.name<<" "<<s1.rno<<" "<<s1.gpa<<endl;

}