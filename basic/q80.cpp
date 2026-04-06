//80. Write a C++ Program to Accept the Marks of a Student and find Total Marks and Percentage


#include<iostream>
using namespace std;
int main(){
    int m1,m2,m3;
    cin>>m1>>m2>>m3;
    int total=m1+m2+m3;
    float percentage=total/3.0;
    cout<<"Total Marks: "<<total<<endl;
    cout<<"Percentage: "<<percentage;
    return 0;
}
