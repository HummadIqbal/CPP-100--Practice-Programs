#include<iostream>
using namespace std;
int main(){
    int x,i,mul;
    cout<<"Enter the table number:";
    cin>>x;
    for(i=1;i<=10;i++){
        cout<<x<<"*"<<i<<"="<<x*i<<endl;
    }
    return 0;
}