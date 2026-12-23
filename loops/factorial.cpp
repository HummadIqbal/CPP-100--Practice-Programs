#include <iostream>
using namespace std;
int main(){
    int i,x,fact=1;
    cout<<"Enter a number:";
    cin>>x;
    for(i=1;i<=x;i++){
        fact *=i;
    }
    cout<<"factorial of "<<x<<" is :"<<fact;
    return 0;
}