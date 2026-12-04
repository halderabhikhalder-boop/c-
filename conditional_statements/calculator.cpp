#include<iostream>
using namespace std;
int main(){
    int num1,num2;
    char op;
    cout<<"mini calculator...."<<endl;
    cin>>num1;
    cin>>op;
    cin>>num2;
    
    switch(op){
        
        case '+':cout<<"=";
        cout<<num1+num2<<endl;
        break;
         case '-':cout<<"=";
         cout<<num1-num2<<endl;
        break;
         case '*':cout<<"=";
         cout<<num1*num2<<endl;
        break;
         case '/':cout<<"=";
         cout<<num1/num2<<endl;
        break;
        default: cout<<"Invalid"<<endl;
    }
return 0;
}