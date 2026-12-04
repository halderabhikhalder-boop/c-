#include<iostream>
using namespace std;

int main(){
    int height,width;
    cout<<"Enter the height : ";
    cin>>height;
     cout<<"Enter the width : ";
    cin>>width;
    for(int i=1;i<=height;i++){
        for(int j=1;j<=width;j++){
            if(i==1 || i==height || j==1 || j==width){
                cout<<"* ";
            }else{
                cout<<"  ";
            }
            
           
            
        }cout<<endl;
    }
    return 0;

}

