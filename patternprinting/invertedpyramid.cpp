#include<iostream>
using namespace std;
int main(){
    int i,j,n;
    cout<<"Enter size of pyramid:";
    cin>>n;
    //number of rows
    for(i=1;i<=n;i++){
           //number of space
        for(int k=1;k<i;k++){
            cout<<" ";
        }
        //number of stars
        for(j=n;j>=i;j--){
            cout<<"* ";
        }
        cout<<endl;
    }
    return 0;
}