#include<iostream>
using namespace std;
int main(){
    int x,rem,i=0;
    cout<<"Enter a number:";
    cin>>x;
    while(x>0){
        x=x/10;
        i++;
    }
    cout<<"Number of digit is :"<< i;
    return 0;
}