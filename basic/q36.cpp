//36.C++ program to find surface area of cuboid


#include<iostream>
using namespace std;
int main(){
int l,b,h;
cin>>l>>b>>h;
cout<<2*(l*b+b*h+h*l);
return 0;
}