#include<iostream>
using namespace std;
int main(){
    int num;
    cout<<"Enter the number here: ";
    cin>>num;
    if(num%2==0){
        cout<<num<<" is even";
    }else{
        cout<<num<<" is odd";
    }
}