#include<iostream>
using namespace std;
int main(){
    int i,x,sum=0;
    cout<<"Enter the number:";
    cin>>x;
    for(i=1;i<=x;i++){
        if(i%2==0){
            sum +=i;
        }
    }
    cout<<"sum of even number::"<<sum;
    return 0;
}