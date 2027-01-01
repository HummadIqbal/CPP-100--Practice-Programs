#include<iostream>
using namespace std;
int main(){
    int r,c,i,j;
    cout<<"Enter no.of row and column:";
    cin>>r>>c;
    int arr[r][c];
    cout<<"Enter data:";
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            cin>>arr[i][j];
        }
    }
    int min=arr[0][0];
     for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            if(min>arr[i][j]) 
            min=arr[i][j];
        }
    }
    cout<<"Min of all="<<min;
    return 0;
}