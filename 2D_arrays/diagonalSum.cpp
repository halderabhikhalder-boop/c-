#include<iostream>
using namespace std;

int matrix(int arr[][3],int n){
    int sum=0;
    // for(int i=0;i<n;i++){
    //     for(int j=0;j<n;j++){
    //         if(i==j){
    //             sum+=arr[i][j];   //Time complexity O(n^2)
    //         }else if(j==n-i-1){
    //             sum+=arr[i][j];
    //         }
    //     }
    // }
 for(int i=0;i<n;i++){
    sum+=arr[i][i];  //pd
    if(i != n-i-1){
        sum+=arr[i][n-i-1]; //sd. (j=n-i-1).  //time complexity O(n)
    }

 }

    cout<<" Sum : "<<sum<<endl;
    return sum;

}



int main(){
    int arr[3][3]={{1,2,3},{4,5,6},{7,8,9}};
    matrix(arr,3);
   
    return 0;
}