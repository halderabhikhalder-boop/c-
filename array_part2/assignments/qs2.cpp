#include<iostream>

using namespace std;

void large(int arr[],int n){
    int maxProduct=INT_MIN;
    int product=1;
    for(int i=0;i<n;i++){
        product*=arr[i];
        if(product<0){
            product=0;
        }
        maxProduct=max(maxProduct,product);

    }
    cout<<"Max product :"<<maxProduct<<endl;

}
int main(){
    int nums[]={2,3,-2,4};
    int n=sizeof(nums)/sizeof(int);
    large(nums,n);

}