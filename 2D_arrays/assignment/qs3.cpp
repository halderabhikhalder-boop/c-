#include<iostream>
using namespace std;
  int main(){
    
    int arr[2][3]={5,6,7,3,4,2};
   int trans[3][2];
   cout<<"actual matix :"<<endl;
   for(int i=0;i<2;i++){
    for(int j=0;j<3;j++){
        trans[j][i]=arr[i][j];
        cout<<arr[i][j]<<" ";


    }cout<<endl;
    
   }
    cout<<"transpose matix :"<<endl;
    for(int i=0;i<3;i++){
    for(int j=0;j<2;j++){
        cout<<trans[i][j]<<" ";


    }cout<<endl;
   
   }

  }