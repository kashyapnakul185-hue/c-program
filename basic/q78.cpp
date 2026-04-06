//78.Write a C++ program to remove html tags from a string


#include<iostream>
using namespace std;
int main(){
string s;
cin>>s;
bool tag=false;
for(char c:s){
if(c=='<') tag=true;
else if(c=='>') tag=false;
else if(!tag) cout<<c;
}
return 0;
}