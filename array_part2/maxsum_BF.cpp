#include<iostream>
using namespace std;


void subArrSum(int arr[],int n){
    // int max=-7243;
    int maxSum=INT_MIN;
    int minSum=INT_MAX;
    // int min=2732;
    for(int st=0;st<n;st++){
        for(int ed=st;ed<n;ed++){
            // cout<<"("<<st<<","<<ed<<") ";
            int sum=0;
            for(int i=st;i<=ed;i++){
                sum+=arr[i];
            }cout<<sum<<",";
            maxSum=max(maxSum,sum);
            minSum=min(minSum,sum);
            // if(max<sum){
            //     max=sum;
            // }
            // if(min>sum){
            //     min=sum;
            // }

        }cout<<endl;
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
