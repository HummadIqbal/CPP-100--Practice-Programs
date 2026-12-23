#include<iostream>
using namespace std;
int main(){
    int x,rem,rev=0;
    cout<<"Enter a number:";
    cin>>x;
    while(x>0){
        rem = x % 10;
        rev = rev * 10 + rem;
        x= x /10;
    }
    cout<<"Reverse of number is:"<<rev;
    return 0;
}