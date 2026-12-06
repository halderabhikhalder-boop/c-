#include<iostream>
using namespace std;
int main(){
    int arr[]={3,4,54,23,12,98};
    int n=sizeof(arr)/sizeof(int);
    int copyArray[n];
    
    int k=0;
    for(int i=n-1;i>=0;i--){
        
            copyArray[k]=arr[i];
            k++;
            
        }
        cout<<"Actual Array :"<<endl;
         for(int j=0;j<n;j++){
            cout<<arr[j]<<" ";
            
        }cout<<endl;

    cout<<"reversed Array : "<<endl;
    for(int j=0;j<n;j++){
            cout<<copyArray[j]<<" ";
            
        }
    cout<<endl;
    return 0;
}
