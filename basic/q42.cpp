//42.C++ program to find factorial of any number


#include<iostream>
using namespace std;
int main(){
int n,f=1;
cin>>n;
for(int i=1;i<=n;i++) f*=i;
cout<<f;
return 0;
}