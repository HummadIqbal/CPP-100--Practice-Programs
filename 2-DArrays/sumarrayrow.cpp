#include<iostream>
using namespace std;
int main(){
    int r,c,i,j,sum;
    cout<<"Enter no.of row and column:";
    cin>>r>>c;
    int arr[r][c];
    cout<<"Enter the data:";
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            cin>>arr[i][j];
        }
    }
     for(i=0;i<r;i++){
        sum=0;
        for(j=0;j<c;j++){
        sum += arr[i][j];
        }
        cout<<"Sum of row is : "<<i+1<<"="<<sum<<endl;
     }
    return 0;
}