//7.Write a C++ program to convert a decimal number to binary numbers
#include<iostream>
using namespace std;
int main(){
int n,bin[32],i=0;
cin>>n;
while(n>0){
bin[i]=n%2;
n/=2;
i++;
}
for(int j=i-1;j>=0;j--) cout<<bin[j];
return 0;
}