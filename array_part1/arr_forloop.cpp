#include<iostream>
using namespace std;
int main(){
    int marks[5]={99,50,78,45,67};
    int arr[5];
    int length1=sizeof(marks)/sizeof(int);
       int length2=sizeof(arr)/sizeof(int);

    for(int i=0;i<length1;i++){
        cout<<marks[i]<<endl;
    }
    for(int i=0;i<length2;i++){
        cout<<"enter value for : index "<<i<<endl;
        cin>>arr[i];
    }
    cout<<"your array : "<<endl;
    for(int i=0;i<length2;i++){
        
        cout<<arr[i]<<endl;
    }
    return 0;
}