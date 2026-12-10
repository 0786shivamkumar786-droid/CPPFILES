#include<iostream>
using namespace std;
class animal{
    public:
    void sound(){
        cout<<"this animal makes sound"<<endl;
    }
};
class dog: public animal{
    public:
    void bark(){
        cout<<"this dog is barking"<<endl;
    }
};
int main(){
    dog d2;
    d2.bark();
    d2.sound();
    return 0;
}