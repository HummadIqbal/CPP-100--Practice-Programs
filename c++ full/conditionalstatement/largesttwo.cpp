#include <iostream>
using namespace  std;
int main(){
    int x,y;
    cout <<"Enter two number :";
    cin>>x>>y;
    if(x>y){
        cout<<x<<" is greatest of all.";
    }
    else if(y>x){
        cout <<y<<" is greatest of all.";
    }
    else {
        cout<<x<<" both are equal "<<y;
    }
    return 0;
}