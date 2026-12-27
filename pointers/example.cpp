#include<iostream>
using namespace std;
void arrprinter(int * ptr,int n){
    for(int i=0;i<n;i++){
        cout<<*(ptr+i)<<"\n";
        
    }

}
int main(){
    int arr[]={1,2,3,4,5};
    int n;
    n=sizeof(arr)/sizeof(int);
   arrprinter(arr,n);

}