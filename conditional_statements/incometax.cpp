#include<iostream>
using namespace std;
int main(){
    int amount;
    int tax;
    cout<<"Enter the amount : ";
    cin>>amount;
    if(amount<500000){
        cout<<"tax 0%"<<endl;
        tax=0;

    }else if(amount<=1000000){
        cout<<"tax 20%"<<endl;
        tax=20;
    }else if(amount>1000000){
        cout<<"tax 25%"<<endl;
        tax=25;
    }else{
        cout<<"INVALID!!"<<endl;
    }

    cout<<"tax :"<<(tax*amount)/100<<endl;
}