#include<iostream>
using namespace std;
int main(){
    int arr[5]={-3,-4,6,-2,9},pos=0,neg=0;
    for(int i=0;i<5;i++){
        int temp=arr[i];
        if(temp>=0){
            pos++;
        }
        else neg++;
    }
    cout<<"negative element are:"<<neg<<endl;
    cout<<"Positive element are:"<<pos;
    return 0;
}