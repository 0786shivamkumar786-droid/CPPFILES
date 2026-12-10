#include<iostream>
using namespace std;

class fruit{
public:
    void taste(){
        cout<<"fruit taste"<<endl;
    }
};

int main(){
    fruit f;
    f.taste();
    cout<<"the fruit is very tasty!"<<endl;
    return 0;
}             