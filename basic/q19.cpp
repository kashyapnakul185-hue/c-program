//19.Write a C++ program to convert seconds to hour, minute and seconds

#include<iostream>
using namespace std;
int main(){
int sec;
cin>>sec;
int h=sec/3600;
int m=(sec%3600)/60;
int s=sec%60;
cout<<h<<"h "<<m<<"m "<<s<<"s";
return 0;
}