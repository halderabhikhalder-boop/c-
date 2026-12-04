#include<iostream>
using namespace std;
int main(){
    int num;
    cout<<"Enter the number here :";
    cin>>num;
    if(num>0){
        cout<<"positive"<<endl;
    }else if(num<0){
        cout<<"negative"<<endl;
    }else{
        cout<<"Equals to zero"<<endl;
    }
}