#include<iostream>
using namespace std;
int main(){
int arr[]={12,13,45,60,45,67,89};
int n;
cout<<"enter the number : "; 
cin>>n;
int ln=sizeof(arr)/sizeof(int);
for(int i=0;i<ln;i++){
    if(arr[i]==n){
        cout<<"Element found at index - "<<i<<endl;
        return 0;
    }
}
cout<<"Not found"<<endl;
return 0;
}