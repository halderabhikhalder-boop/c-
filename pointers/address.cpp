#include<iostream>
using namespace std;
int main(){
    int a=10;
    int *ptr=&a;
    int **pptr=&ptr;
     float a1=9.8;
    float *ptr1=&a1;
    cout<<&a<<endl;
    cout<<ptr<<endl;
    cout<<&ptr<<endl;
     cout<<pptr<<endl;
    cout<<*ptr<<endl;
       cout<<&a1<<endl;
    cout<<ptr1<<endl;
    cout<<&ptr1<<endl;
    cout<<*ptr1<<endl;
    cout<<sizeof(ptr)<<endl;
     cout<<sizeof(ptr1)<<endl;
      cout<<sizeof(a1)<<endl;


      cout<<"now change the value of a "<<endl;
      *ptr=20;    //dereferencing
      cout<<a<<endl;

    return 0;
}