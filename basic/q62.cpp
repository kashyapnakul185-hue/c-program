//62.Write a C++ program that reads an positive integer and count the number of digits


#include<iostream>
using namespace std;
int main(){
int n,count=0;
cin>>n;
while(n!=0){
n/=10;
count++;
}
cout<<count;
return 0;
}