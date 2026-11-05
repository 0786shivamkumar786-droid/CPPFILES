#include<iostream>
using namespace std;
int main(){
    double sale = 95000;
cout<<"this is my sale ammount:"<<sale<<endl;
double citytaxrate = 0.04;
double citytax = sale * citytaxrate;
cout<<"this is my citytaxrate:"<<(citytaxrate*100)<<"%"<<endl;
cout <<"this is my city tax:"<<citytax<<endl;
double statetaxrate  = 0.06;
double statetax = sale * statetaxrate;
cout<<"this is my statetaxrate:"<<(statetaxrate*100)<<"%"<<endl;
cout <<"this is my state tax:"<<statetax<<endl;
double totaltax;
totaltax = citytax + statetax;
cout<<"this is my total tax:"<<totaltax<<endl;
double totaltaxpersantage = (totaltax/sale)*100;
cout<<"this is my total tax persantage:"<<totaltaxpersantage<<"%"<<endl;
return 0;
}