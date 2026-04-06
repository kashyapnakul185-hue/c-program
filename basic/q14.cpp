//14.Write a C++ program that accepts an integer (n) and computes the value of n+nn+nnn


#include<iostream>
using namespace std;
int main(){
int n;
cin>>n;
int nn=n*10+n;
int nnn=n*100+n*10+n;
cout<<n+nn+nnn;
return 0;
}