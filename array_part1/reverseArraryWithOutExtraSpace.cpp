#include<iostream>
using namespace std;


int main(){
    int arr[]={12,45,34,65,32,56};
    int ln=sizeof(arr)/sizeof(int);
    int start=0;
    int end=ln-1;
    while(start<end){
        int temp=arr[start];
        arr[start]=arr[end];
        arr[end]=temp;
        
        start++;
        end--;

    }
    for(int i=0;i<ln;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    return 0;
}