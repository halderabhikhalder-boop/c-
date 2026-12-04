#include<iostream>
using namespace std;
int main(){
    int a=5;
    int &b=a;
    b=10;
    cout<<"value of a : "<<a<<endl;
    cout<<"value of b : "<<b<<endl;
 
    
    return 0;
}