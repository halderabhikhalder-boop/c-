#include<iostream>
using namespace std;
void find(int arr[][4],int n ,int m,int key){
    bool isFound=false;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(arr[i][j]==key){
                cout<<"Key found "<<endl;
                cout<<"Index : ["<<i<<","<<j<<"]"<<endl;
                isFound=true;
                break;
            }
        }
    }
    if(!isFound){
        cout<<"key  not found"<<endl;
    }

}

int main(){
    int arr[4][4]={10,20,30,40,15,25,35,45,27,29,37,48,32,33,39,50};
    int key;
    cout<<"Enter the key :";
    cin>>key;
    find(arr,4,4,key);
    return 0;


}