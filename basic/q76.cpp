//76.Write a C++ program to remove a particular character from a string


#include<iostream>
#include<string>
using namespace std;
int main(){
string s;
char ch;
cin>>s>>ch;
string res="";
for(int i=0;i<s.length();i++){
if(s[i]!=ch) res+=s[i];
}
cout<<res;
return 0;
}