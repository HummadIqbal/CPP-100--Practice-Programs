#include <iostream>
using namespace std;
int main(){
    int p,r,t;
    cout <<"Enter the value of principle:";
    cin>>p;
    cout <<"Enter the value of rate:";
    cin>>r;
    cout<<"Enter the value of time:";
    cin>>t;
    float si=(p*r*t)/100;
    cout <<"Simple interest:"<<si;
    return 0;
}