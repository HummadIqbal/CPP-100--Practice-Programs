#include<iostream>
using namespace std;
int main(){
    int r,c,i,j,sum;
    cout<<"Enter number of rows and columns:";
    cin>>r>>c;
    int arr[r][c];
    cout<<"Enter data:";
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            cin>>arr[i][j];
        }
    }
    for(j=0;j<c;j++){
        sum=0;
        for(i=0;i<r;i++){
            sum += arr[i][j];
        }
        cout<<"Sum of column is:"<<j+1<<"="<<sum<<endl;
    }
    return 0;
}