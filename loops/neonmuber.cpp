#include<iostream>
using namespace std;
int main(){
    int n,square,sum=0,rem;
    cout<<"Enter a nummber:";
    cin>>n;
    square =n*n;
    while(square>0){
        rem=square%10;
        sum +=rem;
        square /= 10;
    }
    if(sum==n){
        cout<<n<<" it is neon number.";
    }
    else 
    cout<<n<<" not a neon number.";
    return 0;
}