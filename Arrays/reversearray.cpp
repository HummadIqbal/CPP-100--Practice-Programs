#include<iostream>
using  namespace std;
int main(){
    int arr[5]={18,22,39,43,57};
    int rev[5];
    for(int i=0;i<5;i++){
        rev[i]=arr[5-1-i];
    }
    cout<<"Reverse of array is:";
    for(int i=0;i<5;i++){
    cout<<rev[i]<<" ";
    }
    return 0;
}