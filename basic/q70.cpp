//70.Write a C++ program to trim a string (remove whitespaces)


#include<iostream>
#include<string>
using namespace std;
int main(){
string s;
getline(cin,s);
string res="";
for(int i=0;i<s.length();i++){
if(s[i]!=' ') res+=s[i];
}
cout<<res;
return 0;
}