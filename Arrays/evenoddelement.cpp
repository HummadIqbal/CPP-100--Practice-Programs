#include<iostream>
using namespace std;
int main(){
    int arr[5]={234,43,64,213,9};
    int count=0,even=0,odd=0;
    for(int i=0;i<5;i++){
        int temp=arr[i];
        while(temp!=0){
            temp  = 10;
            count++;
       }
       if(count%2==0) even++;
       else odd++;
    }
    cout<<"Even elements are :"<<even<<endl;
    cout<<"Odd elements are :"<<odd;
    return 0;
}