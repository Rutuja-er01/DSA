#include<iostream>
#include<string>
using namespace std;
class abc{
    public:
    abc(){
     cout<<"constructor\n";
    }
    ~abc(){
     cout<<"destructor\n";
    }
};
int main(){
     if(true){
        abc obj;
        cout<<"end of main fun\n";
        return 0;
     }
};