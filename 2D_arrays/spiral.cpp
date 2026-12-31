#include<iostream>
using namespace std;
int main(){
    int arr[4][4]={{1,2,3,4},{5,6,7,8},{9,10,11,12},{13,14,15,16}};
    int j,i,k;
    
        for( j=0;j<4;j++){
            i=0;
            cout<<arr[i][j]<<" ";
        }
        for( k=1;k<4;k++){
            j=3;
            cout<<arr[k][j]<<" ";
        }
        for(k=2;k>=0;k--){
            j=3;
            cout<<arr[j][k]<<" ";
        }
        for(k=2;k>=1;k--){
            i=0;
            cout<<arr[k][i]<<" ";
        }
        for(j=1;j<=2;j++){
            k=1;
            cout<<arr[k][j]<<" ";
        }
        for(k=2;k>=1;k--){
            j=2;
            cout<<arr[j][k]<<" ";
        }
    cout<<endl;
    return 0;
}