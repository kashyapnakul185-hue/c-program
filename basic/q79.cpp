//79.Write a C++ program to count total number of lines from a string


#include<iostream>
using namespace std;
int main(){
string s;
int count=1;
while(getline(cin,s)){
count++;
}
cout<<count;
return 0;
}
