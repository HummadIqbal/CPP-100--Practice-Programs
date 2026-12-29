#include<iostream>
using namespace std;
int main(){
    int arr[5]={11,21,98,42,53};
     int largest=arr[0];
    for(int i=0;i<5;i++){
        if(largest<=arr[i]){
            largest=arr[i];
        }
    }
    cout<<"Largest element is: "<<largest;
    return 0;
}