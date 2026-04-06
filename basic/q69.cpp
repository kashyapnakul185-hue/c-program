//69.Write a C++ program to convert all characters in a string to uppercase


#include<iostream>
#include<string>
using namespace std;
int main(){
string s;
cin>>s;
for(int i=0;i<s.length();i++)
s[i]=toupper(s[i]);
cout<<s;
return 0;
}