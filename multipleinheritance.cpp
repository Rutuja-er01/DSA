#include<iostream>
#include<string>
using namespace std;
class Teacher{
    public:
    string salary;
    string subject;
};
class Student{
    public:
    string name;
    string branch;
};

class TA:public Teacher,public Student{
    public:
    string course;
};

int main(){
   TA t1;
   t1.name="tony stark";
   t1.subject="physic";
   cout<<t1.name<<endl;
   cout<<t1.subject<<endl;
   return 0;
};