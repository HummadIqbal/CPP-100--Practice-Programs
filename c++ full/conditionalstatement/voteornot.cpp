#include<iostream>
using namespace std;
int main(){
    int x;
    cout<<"Enter Your Age:";
    cin>>x;
    if(x>=18){
        cout<<"You are eligable to vote.";
    }
    else {
        cout<<"You are not eligable to vote.";
    }
    return 0;
}