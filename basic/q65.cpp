//65.Write a C++ program that determines a student’s grade (81-100 : A, 61-80 : B, 41-60 : C, 0-40 : D)


#include<iostream>
using namespace std;
int main(){
int m;
cin>>m;
if(m>=81) cout<<"A";
else if(m>=61) cout<<"B";
else if(m>=41) cout<<"C";
else cout<<"D";
return 0;
}