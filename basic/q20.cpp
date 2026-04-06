//20.Write a C++ program to compute the sum of the first 100 prime numbers


#include<iostream>
using namespace std;
int main(){
int count=0,sum=0,n=2;
while(count<100){
int flag=1;
for(int i=2;i<=n/2;i++){
if(n%i==0){flag=0;break;}
}
if(flag){sum+=n;count++;}
n++;
}
cout<<sum;
return 0;
}