//5.Enter an array from user and print the number which is positive ?


#include<iostream>
using namespace std;
int main(){
  int x;
cout<<"enter the size of array: ";
cin>>x;
int arr[x];

for(int i=1;i<=x;i++){
   cout<<"enter the elements: ";
    cin>>arr[i]; 
}
cout<<"even numbers are: "<<endl;
for(int i=1;i<=x;i++){
    if(arr[i]>=0){
        cout<<arr[i]<<endl;
    }
}

return 0;
}
