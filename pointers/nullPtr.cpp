#include<iostream>
using namespace std;
int main(){

    int *ptr;
    cout<<ptr<<endl;
     cout<<*ptr<<endl;  //invalid random value
     int *ptr1=NULL;
    cout<<ptr1<<endl;
    cout<<*ptr1<<endl; 
    //segmentation error

    return 0;
}