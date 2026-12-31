#include<iostream>
using namespace std;

void stair(int arr[][4],int n,int m,int key){
    int r=0,c=m-1;
    
    bool isFound=false;
    while(r<n && c>=0){
        int st=arr[r][c];
        if(key==st){
           
            isFound=true;
            break;
        }else if(key>st){
            r++;
        }else if(key<st){
            c--;
        }
    }
    if(isFound){
        cout<<"key found at the index :"<<r<<","<<c<<endl;
    }else{
        cout<<"Key not found"<<endl;
    }

}

int main(){
    int arr[4][4]={10,20,30,40,15,25,35,45,27,29,37,48,32,33,39,50};
    int key;
    cout<<"Enter the key :";
    cin>>key;
    stair(arr,4,4,key);
    return 0;


}