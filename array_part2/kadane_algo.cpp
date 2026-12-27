#include<iostream>
using namespace std;


void subArrSum(int arr[],int n){
   
    int maxSum=INT_MIN;

    int sum=0;
   
    for(int i=0;i<n;i++){
        sum+=arr[i];

        if(sum<0){
           
            sum=0;
        }
       
            maxSum=max(maxSum,sum);
            
            
    }
cout<<"max :"<<maxSum<<endl;



}


int main(){
    int arr[6]={2,-3,6,-5,4,2};
    int n=sizeof(arr)/sizeof(int);
    subArrSum(arr,n);
    return 0;

}
