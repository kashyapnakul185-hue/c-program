//85. Write a C++ program that prompts the user to input an integer and then outputs the number with the digits reversed order


#include<iostream>
using namespace std;
int main(){
    int n, rev=0;
    cin>>n;
    while(n!=0){
        rev=rev*10 + n%10;
        n/=10;
    }
    cout<<"Reversed: "<<rev;
    return 0;
}
