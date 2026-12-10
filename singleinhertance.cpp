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
    dog d1;
    d1.bark();
    d1.sound();
    return 0;
}