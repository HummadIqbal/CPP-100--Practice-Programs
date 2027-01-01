#include<iostream>
using namespace std;
int main(){
    int r,c,i,j,sum=0;
    cout<<"Enter no.of rows and columns array:";
    cin>>r>>c;
    int arr[r][c];
    cout<<"Enter data:";
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            cin>>arr[i][j];
        }
    }
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            sum += arr[i][j];
        }
    }
    cout<<"Sum of 2D-Array is:"<<sum;
    return 0;
}