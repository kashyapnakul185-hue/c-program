//24.Write a C++ program to add all the digits of a given positive integer


#include<iostream>
using namespace std;
int main(){
int n,sum=0,rem;
cin>>n;
while(n>0){
rem=n%10;
sum+=rem;
n/=10;
}
cout<<sum;
return 0;
}
