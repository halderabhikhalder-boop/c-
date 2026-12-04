#include<iostream>
using namespace std;
int main(){
    float p,r,t;

    cout<<"Enter the principle: ";
    cin>>p;
    cout<<"Enter the rate: ";
    cin>>r;
    cout<<"Enter the time: ";
    cin>>t;
    float I=p*r*t/100;
    cout<<"Your principle: "<<p<<endl;
    cout<<"Your interest: "<<I<<endl;
    cout<<"Total: "<<p+I<<endl;





}