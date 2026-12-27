#include<iostream>
#include<string>
using namespace std;
class Person{
    public:
    string name;
    int age;
};
class Teacher:public Person{
    public:
    string subject;
};
class Student:public Person{
    public:
    int roll_no;
};
int main(){
  Teacher t1;
  Student s1;
  t1.subject="english";
  s1.roll_no=4;
  cout<<t1.subject<<endl;
  cout<<s1.roll_no<<endl;
  return 0;

};