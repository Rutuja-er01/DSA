#include<iostream>
#include<string>
using namespace std;
class Teacher{
    public:
    string name;
    string dept;
    string subject;
    void changedept(string d){
        dept=d;
    }//parameterise constructor
    Teacher(string n,string d,string s){
        name=n;
        dept=d;
        subject=s;
    }
};
int main(){
  Teacher t1("rutuja","ce","maths");
  cout<<t1.name<<endl;
  cout<<t1.dept<<endl;
  cout<<t1.subject<<endl;
  return 0;
};