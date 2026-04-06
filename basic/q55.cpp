//55.Write a C++ program to input 5 numbers from keyboard and find their sum and average


#include<iostream>
using namespace std;
int main(){
int a,b,c,d,e;
cin>>a>>b>>c>>d>>e;
int sum=a+b+c+d+e;
cout<<"Sum="<<sum<<endl;
cout<<"Avg="<<sum/5;
return 0;
}