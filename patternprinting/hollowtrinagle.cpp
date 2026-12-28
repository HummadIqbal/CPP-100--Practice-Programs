#include<iostream>
using namespace std;
int main(){
    int i,j,k,n;
    cout<<"Enter size of triangle:";
    cin>>n;
    for(i=1;i<=n;i++){
          for(k=1;k<=n-i;k++){
            cout<<" ";
        }
        for(j=1;j<=2*i-1;j++){
            if(j==1||j==2*i-1||i==n)
            cout<< "*";
            else cout<< " ";
        }
        cout<<endl;
    }
    return 0;
}