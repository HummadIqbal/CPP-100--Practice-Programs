#include<iostream>
using namespace std;
int main(){
    int arr[5]={5,3,6,2,7};
    int smallest=arr[0];
    for(int i=0;i<5;i++){
        if(smallest>=arr[i]){
            smallest=arr[i];
        }
    }
    cout<<"Smallest element is:"<<smallest;
    return 0;
}