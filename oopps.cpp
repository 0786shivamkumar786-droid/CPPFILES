#include<iostream>
using namespace std;
class camera{
    public:
    void pixels(){
        cout<<"this phone has 50 megapixel camera"<<endl;
    }
};
class flash 
{
    public:
    void flashing(){
        cout<<"this phone has led flash light"<<endl;

    }
};
 class phone:public camera,public flash{
    public:
    void display(){
        cout<<"this is a phone"<<endl;

    }
 };
 int main(){
    phone p1;
    p1.display();
    p1.pixels();
    p1.flashing();  
     return 0;
 }