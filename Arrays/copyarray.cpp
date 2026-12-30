#include<iostream>
using namespace std;
int main(){
    int arr[5]={11,33,42,64,98};
    int copy[5];
    for(int i=0;i<5;i++){
        copy[i]=arr[i];
    }
    cout<<"Array copied in another array:";
    for(int i=0;i<5;i++){
        cout<<copy[i]<<" ";
    }
    return 0;
}