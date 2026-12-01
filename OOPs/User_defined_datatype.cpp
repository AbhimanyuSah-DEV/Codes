#include <iostream>
using namespace std;

class Student{
    public:
     string name;
     int rno;
     float gpa;

};
int main(){
    Student s1;
    s1.name ="Abhimanyu";
    s1.rno = 123;
    s1.gpa = 9.5;
    cout<<"Name:"<<s1.name<<endl;
    return 0;
}