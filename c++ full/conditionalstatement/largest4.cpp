#include<iostream>
using namespace std;
int main(){
    int a,b,c,d;
    cout<<"Enter four numbers:";
    cin>>a>>b>>c>>d;
    if(a>b&&a>c&a>d){
        cout<<a<<" is greatest of all.";
    }
    else if(b>a&&b>c&&b>d){
        cout<<b<<" is greatest of all.";
    }
    else if(c>a&&c>b&&c>d){
        cout<<c<<" is greatest of all.";
    }
    else 
    cout<<d<<" is greatest of all.";
    return 0;
}