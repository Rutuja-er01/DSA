#include<iostream>
#include<string>
using namespace std;
class Teacher{
    public:
    string name;
    string dept;
    string subject;
//this
Teacher(string name,string dept,string subject){
    this->name=name;
    this->dept=dept;
    this->subject=subject;
}//copy constructor
Teacher(Teacher &orgobj){//pass by reference
    cout<<"copy constructor called"<<endl;
    this->name=orgobj.name;
    this->dept=orgobj.dept;
    this->subject=orgobj.subject;
}
void changedept(string newdept){
    dept=newdept;
}
void getInfo(){
    cout<<"name:"<<name<<endl;
    cout<<"dept:"<<dept<<endl;
    cout<<"subject:"<<subject<<endl;
}
};
int main(){
    Teacher t1("rutuja","ce","maths");
    Teacher t2(t1);//custom copy constructor called
   t2.getInfo();

   return 0;
}