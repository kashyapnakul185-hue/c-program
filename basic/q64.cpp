//64.Write a C++ program that accepts three numbers from the user and check if numbers are in increasing or decreasing order


#include<iostream>
using namespace std;
int main(){
int a,b,c;
cin>>a>>b>>c;
if(a<b && b<c) cout<<"Increasing";
else if(a>b && b>c) cout<<"Decreasing";
else cout<<"Neither";
return 0;
}