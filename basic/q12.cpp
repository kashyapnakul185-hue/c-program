//12.Write a C++ program to count the letters, spaces, numbers and other characters of an input string


#include<iostream>
using namespace std;
int main(){
string s;
getline(cin,s);
int l=0,d=0,sp=0,o=0;
for(int i=0;i<s.length();i++){
if(isalpha(s[i])) l++;
else if(isdigit(s[i])) d++;
else if(s[i]==' ') sp++;
else o++;
}
cout<<"Letters="<<l<<endl;
cout<<"Digits="<<d<<endl;
cout<<"Spaces="<<sp<<endl;
cout<<"Others="<<o;
return 0;
}