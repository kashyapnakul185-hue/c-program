//61.Write a C++ program that reads an integer and check whether it is negative, zero, or positive


#include<iostream>
using namespace std;
int main(){
int n;
cin>>n;
if(n>0) cout<<"Positive";
else if(n<0) cout<<"Negative";
else cout<<"Zero";
return 0;
}