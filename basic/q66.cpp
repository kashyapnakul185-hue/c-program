//66.Write a C++ program to create a simple calculator


#include<iostream>
#include<cmath>
using namespace std;
int main(){
int ch;
float a,b;
cin>>ch>>a>>b;
switch(ch){
case 1: cout<<a+b; break;
case 2: cout<<a-b; break;
case 3: cout<<a*b; break;
case 4: cout<<a/b; break;
case 5: cout<<pow(a,b); break;
case 6: cout<<(a/b)*100; break;
}
return 0;
}