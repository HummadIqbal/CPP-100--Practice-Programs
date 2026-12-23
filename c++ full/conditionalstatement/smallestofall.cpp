#include <iostream>
using namespace std;
int main(){
    int a,b,c;
    cout <<"Enter three value :";
    cin>>a>>b>>c;
    if(a<b&&a<c){
        cout<<a<<" is smallest of all.";
    }
    else if(b<c&&b<a){
        cout<<b<<" is smallest of all.";
    }
    else if(c<a&&c<b){
        cout<<c<<" is smallest of all";
    }
    else {
        cout<<"All are equal";
    }
    return 0;
}