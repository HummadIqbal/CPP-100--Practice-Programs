#include<iostream>
using namespace std;
int main(){
    int arr[5]={43,24,65,28,91},n=5;
    int largest=arr[0],secondLargest;//garbage 5 62519
     for(int i = 0; i < n; i++) { //elements travel
        if(arr[i] > largest) {
            secondLargest = largest;
            largest = arr[i];
        }
    }
    cout<<"Second largest:"<<secondLargest;
    return 0;
}