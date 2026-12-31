#include<iostream>
using namespace std;
int main(){
    int r,c;
    cout<<"Enter no.of row and column of 2d-array:";
    cin>>r>>c;
    cout<<"Enter the values:";
    int arr[r][c];
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            cin>>arr[i][j];
        }
    }
    cout<<"2d-Array is :"<<endl;
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            cout<<arr[i][j]<<"\t";
        }
        cout<<endl;
    }
    return 0;
}