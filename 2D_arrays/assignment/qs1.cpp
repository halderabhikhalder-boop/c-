#include<iostream>
using namespace std;

void count(int arr[][3],int n,int m,int key){
    int count =0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(arr[i][j]==key){
                count++;
            }
        }
    }
    cout<<"number of occurance : "<<count<<endl;
}
int main(){
    int key;
    int arr[2][3]={
        {4,7,8},
        {8,8,7}
    };
    cout<<"Enter the number :";
    cin>>key;
    count(arr,2,3,key);
    return 0;
}