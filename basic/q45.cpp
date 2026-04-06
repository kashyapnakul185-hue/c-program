//45.C++ Program to calculate compound interest


#include<iostream>
#include<cmath>
using namespace std;
int main(){
float p,r,t;
cin>>p>>r>>t;
cout<<p*pow((1+r/100),t);
return 0;
}
