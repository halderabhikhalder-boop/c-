#include<iostream>
using namespace std;


void subArrSum(int arr[],int n){
   
    int maxSum=INT_MIN;
    int minSum=INT_MAX;
   
    for(int st=0;st<n;st++){
        int sum=0;
        for(int ed=st;ed<n;ed++){
            sum+=arr[ed];
            
            
        
           cout<<sum<<",";

        }
           
            maxSum=max(maxSum,sum);
            minSum=min(minSum,sum);
            cout<<endl;
    }
cout<<"max :"<<maxSum<<endl;
cout<<"min :"<<minSum<<endl;


}


int main(){
    int arr[6]={2,-3,6,-5,4,2};
    int n=sizeof(arr)/sizeof(int);
    subArrSum(arr,n);
    return 0;

}
