//63.Write a C++ program that accepts three numbers and check All numbers are equal or not


#include<iostream>
using namespace std;
int main(){
int a,b,c;
cin>>a>>b>>c;
if(a==b && b==c) cout<<"All Equal";
else cout<<"Not Equal";
return 0;
}