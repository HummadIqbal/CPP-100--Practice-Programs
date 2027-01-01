#include<iostream>
using namespace std;
int main(){
    int r,c,i,j;
    cout<<"Enter no.of rows and column: ";
    cin>>r>>c;
    int arr[r][c];
    cout<<"Enter a data:";
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            cin>>arr[i][j];
        }
    }
    cout<<"Max of all is:";
    int max=arr[0][0];
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            if(max<arr[i][j]){
                max=arr[i][j];
            }
        }
    }
    cout<<max;
    return 0;
}