//51.Write a C++ program to find the number of days in a month


#include<iostream>
using namespace std;
int main(){
int m;
cin>>m;
if(m==2) cout<<28;
else if(m==4||m==6||m==9||m==11) cout<<30;
else cout<<31;
return 0;
}
