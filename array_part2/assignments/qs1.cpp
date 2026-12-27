#include<iostream>
using namespace std;


bool check(int arr[],int n){
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
          
            if(arr[i]==arr[j]){
                return true;
                
            }
        }
    }
return false;

}

int main(){
    int nums[4]={7,9,7,5};
    int n=sizeof(nums)/sizeof(int);
    
    if(check(nums,n)){
        cout<<"true"<<endl;
    }else{
        cout<<"false"<<endl;
    }

}