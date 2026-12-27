#include<iostream>
using namespace std;

void predict(int arr[],int n,int b,int s){
  if(arr[b]>arr[s]){
    cout<<"loss : "<<arr[b]-arr[s]<<endl;
    cout<<"Buying Price: "<<arr[b]<<endl;
        cout<<"Selling Price: "<<arr[s]<<endl;
  }else{
    cout<<"Profit : "<<arr[s]-arr[b]<<endl;
        cout<<"Buying Price: "<<arr[b]<<endl;
        cout<<"Selling Price: "<<arr[s]<<endl;
  }
}

int main(){
    int prices[6]={7,1,2,5,6,3};
    int n=sizeof(prices)/sizeof(int);
    int b,s;
    cout<<"Buying Day :";
    cin>>b;
    cout<<"Selling Day : ";
    cin>>s;


predict(prices,n,b,s);

    return 0;

}