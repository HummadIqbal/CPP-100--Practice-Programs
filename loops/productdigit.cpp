#include<iostream>
using namespace std;
int main(){
    int x,sum=1,rem;
    cout<<"Enter the number :";
    cin>>x;
    while(x>0){
        rem = x %10;
        sum *= rem;
        x /=10;
    }
    cout<<"Product of digit is: "<<sum;
    return 0;
}