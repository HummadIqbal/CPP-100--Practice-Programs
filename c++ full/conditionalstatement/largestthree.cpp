#include <iostream>
using namespace std;
int main(){
    int a,b,c;
    cout <<"Enter three number:";
    cin>>a>>b>>c;
    if(a>b&&a>c){
        cout<<a<<" is greatest of all.";
    }
    else if(b>a&&b>c){
        cout<<b<<" is greatest of all.";
     }
     else if(c>a&&c>b){
        cout<<c<<" is greatest of all.";
     }
     else {
        cout<<"All are equal.";
     }
    return 0;
}