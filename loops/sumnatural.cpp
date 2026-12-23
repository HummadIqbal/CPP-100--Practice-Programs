#include <iostream>
using namespace std;
int main(){
    int x,i,sum=0;
    cout<<"Enter a number:";
    cin>>x;
    for(i=1;i<=x;i++){
        sum +=i;
    }
    cout<<"Sum::"<<sum;
    return 0;
}