//71.Write a C++ program to get a substring of a given string between two specified positions


#include<iostream>
#include<string>
using namespace std;
int main(){
string s;
int a,b;
cin>>s>>a>>b;
cout<<s.substr(a,b-a+1);
return 0;
}