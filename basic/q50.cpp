//50.Write a C++ program to take three numbers from the user and print the greatest number


#include<iostream>
using namespace std;
int main(){
int a,b,c;
cin>>a>>b>>c;
if(a>b&&a>c) cout<<a;
else if(b>c) cout<<b;
else cout<<c;
return 0;
}