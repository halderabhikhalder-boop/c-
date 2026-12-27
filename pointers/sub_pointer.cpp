#include<iostream>
using namespace std;
int main(){
    int a[]={1,4,3,16,6,2,8,4,99};
    int *ptr1=a;
    cout<<*ptr1<<endl;
    int *ptr2=ptr1+3;
    cout<<*ptr2<<endl;
    
    cout<<ptr2-ptr1<<endl;
  cout<<"comparison"<<endl;
    cout<<(ptr2>ptr1)<<endl;
    cout<<(ptr2<ptr1)<<endl;
    cout<<(ptr1==a)<<endl;




}