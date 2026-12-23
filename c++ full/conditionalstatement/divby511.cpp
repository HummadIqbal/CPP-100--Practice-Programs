#include<iostream>
using namespace std;
int main(){
    int x;
    cout<<"Enter a number:";
    cin>>x;
    if(x%5==0&&x%11==0){
        cout<<"Divisible by both 5 & 11.";
    }
    else if(x%5==0&&x%11!=0){
        cout<<"Divisible by 5 only.";
    }
    else if(x%5!=0&&x%11==0){
        cout<<"Divisible by 11 only.";
    }
    else 
    cout<<"Divisible by none.";
    return 0;
}