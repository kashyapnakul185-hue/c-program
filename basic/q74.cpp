//74.Write a C++ program to print current date and time


#include<iostream>
#include<ctime>
using namespace std;
int main(){
time_t now=time(0);
cout<<ctime(&now);
return 0;
}
