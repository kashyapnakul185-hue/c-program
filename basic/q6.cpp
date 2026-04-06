//6.Write a C++ program to swap two variables


#include<iostream>
using namespace std;
int main(){
int a,b,temp;
cin>>a>>b;
temp=a;
a=b;
b=temp;
cout<<"After swap: "<<a<<" "<<b;
return 0;
}
