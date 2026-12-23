#include<iostream>
using namespace std;
int main(){
    int x,original,rem,rev=0;
    cout<<"Enter  a number :";
    cin>>x;
    original=x;
    while(x>0){
        rem = x%10;
        rev = rev*10 + rem;
        x /=10;
    }
    if(rev==original){
        cout<<"Number is palindrome.";
    }
    else {
        cout<<"Number is not a palindrome.";
    }
    return 0;
}