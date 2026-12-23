#include<iostream>
using namespace std;
int main(){
    int x;
    cout<<"Enter a number:";
    cin>>x;
    if(x<0){
        cout<<"Negative number:"<<x;
    }
    else if(x>0){
        cout<<"Positive number:"<<x;
    }
    else {
        cout<<"Whole Number."<<x;
    }
    return 0;
}