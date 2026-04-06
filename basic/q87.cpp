//87. Write a C++ program to check whether the number is a prime number or not


#include<iostream>
using namespace std;
int main(){
    int n, flag=0;
    cin>>n;
    for(int i=2;i<=n/2;i++)
        if(n%i==0){ flag=1; break; }
    if(n<=1) flag=1;
    if(flag) cout<<"Not Prime";
    else cout<<"Prime";
    return 0;
}