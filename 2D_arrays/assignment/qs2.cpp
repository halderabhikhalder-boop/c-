#include<iostream>
using namespace std;

void sum(int arr[][3],int n,int m){
    int sum =0;
    int i=1;
        for(int j=0;j<m;j++){
            
                sum+=arr[i][j];
            
        }
    
    cout<<"sum of the elements of second row: "<<sum<<endl;
}
int main(){
    int key;
    int arr[3][3]={
        {1,4,9},
        {11,4,3},
        {2,2,3}
    };
   
    sum(arr,3,3);
    return 0;
}