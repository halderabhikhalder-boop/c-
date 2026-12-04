#include<iostream>
using namespace std;
int main(){
    int a,b;
    cout<<"Enter the value of a:";
    cin>>a;
     cout<<"Enter the value of b:";
    cin>>b;
    if(a>b){
        cout<<"a is larger";
    }else if(a==b){
        cout<<"both are equal";

    }
    
    else{
         cout<<"b is larger";
    }
}