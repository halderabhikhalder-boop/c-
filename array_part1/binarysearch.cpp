#include<iostream>
using namespace std;


int binSearch(int *arr,int n,int key){
    int st=0;
    int end=n-1;
    int mid;
    while(st<=end){
        mid=(st+end)/2;
        if(arr[mid] == key){
            return mid;

        }
        else if(arr[mid]<key){
            st=mid+1;

        }
        else{
            end=mid-1;

        }

        
    }
    return -1;
}
int main(){
    int arr[]={2,4,5,6,8,12,14,16,18,24,26};
    int ln=sizeof(arr)/sizeof(int);
    cout<<binSearch(arr,ln,18)<<endl;
    return 0;
}