//8.Write a C++ program to convert a binary number to decimal number
#include<iostream>
#include<cmath>
using namespace std;
int main(){
int bin,dec=0,i=0,rem;
cin>>bin;
while(bin>0){
rem=bin%10;
dec+=rem*pow(2,i);
bin/=10;
i++;
}
cout<<dec;
return 0;
}