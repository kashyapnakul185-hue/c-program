//4.Write a C++ program that takes five numbers as input to calculate and print the average of the numbers


#include<iostream>
using namespace std;
int main(){
int a,b,c,d,e;
cin>>a>>b>>c>>d>>e;
float avg=(a+b+c+d+e)/5.0;
cout<<"Average="<<avg;
return 0;
}
