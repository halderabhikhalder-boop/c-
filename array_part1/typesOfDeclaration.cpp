#include<iostream>
using namespace std;
 int main(){
    int m[50];
    int arr[50]={1,2,3,4}; //there are 3 types of declaration
    int marks[]={12,13,14};
    cout<<arr[0]<<endl;
    cout<<arr[1]<<endl;
    cout<<arr[11]<<endl;
    cout<<arr[49]<<endl;
    cout<<sizeof(marks)<<endl;//output -> 12 means 3*4=12, int =4
     cout<<"length= "<<sizeof(marks)/sizeof(int)<<endl; 
    return 0;

 }