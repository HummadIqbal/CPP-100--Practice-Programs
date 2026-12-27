#include<iostream>
using namespace std;
int main(){
    int base,expo,ans=1;
    cout<<"Enter a number:";
    cin>>base;
    cout<<"Enter power:";
    cin>>expo;
    for(int i=0;i<expo;i++){
        ans = base * ans;
    }
    cout<<ans;
    return 0;
}