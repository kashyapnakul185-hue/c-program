//72.Write a C++ program to replace all the ‘d’ characters with ‘f’ characters


#include<iostream>
#include<string>
using namespace std;
int main(){
string s;
cin>>s;
for(int i=0;i<s.length();i++){
if(s[i]=='d') s[i]='f';
}
cout<<s;
return 0;
}