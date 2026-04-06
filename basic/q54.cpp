//54.Write a C++ program that takes a year from user and print whether that year is a leap year or not


#include<iostream>
using namespace std;
int main(){
int y;
cin>>y;
if((y%4==0&&y%100!=0)||y%400==0) cout<<"Leap Year";
else cout<<"Not Leap Year";
return 0;
}
