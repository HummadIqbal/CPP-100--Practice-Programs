#include<iostream>
using namespace std;
int main(){
    int n,i,k,j,x=1;
    cout<<"Enter size of triangle:";
    cin>>n;
    for(i=1;i<=n;i++){
         for(k=1;k<=i;k++){
                cout<<" ";
            }  
        for(j=1;j<=n-i+1;j++){
            cout<<j;     
        }
        for(j = n-i; j >= 1; j--) {
            cout << j;
        }

        cout<<endl;
    }
    return 0;
}