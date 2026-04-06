//86. Write a C++ program that reads a set of integers, and then prints the sum of the even and odd integers using loop


#include<iostream>
using namespace std;
int main(){
    int n, x, even=0, odd=0;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>x;
        if(x%2==0) even+=x;
        else odd+=x;
    }
    cout<<"Even Sum: "<<even<<endl;
    cout<<"Odd Sum: "<<odd;
    return 0;
}
