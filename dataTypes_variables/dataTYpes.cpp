#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    int a ;
    float e=889.88;
    double item=99.3338384;
     
    a=10;
  
    char r='&';
   bool isAdult=true;

    cout<<"a="<<a<<endl;
     cout<<"size of int is="<<sizeof(a)<<endl;
      cout<<"size of character is="<<sizeof(r)<<endl;
       cout<<"size of float is="<<sizeof(e)<<endl;
      cout<<"size of bool is="<<sizeof(isAdult)<<endl;
      cout<<isAdult<<endl;
   cout<<setprecision(15)<<item<<endl;

 
    return 0;
}