//31.C++ Program to find area of Prism


#include<iostream>
using namespace std;
int main(){
float l,b,h;
cin>>l>>b>>h;
cout<<2*(l*b+b*h+h*l);
return 0;
}