#include<iostream>
using namespace std;
int main(){
    int arr1[5]={21,34,97,65,11};
    int arr2[5]={44,83,39,91,64},arr3[10];
     for(int i = 0; i < 5; i++) {
        arr3[i] = arr1[i];
    }
    for(int i = 0; i < 5; i++) {
        arr3[i + 5] = arr2[i];
    }
    for(int i = 0; i < 10; i++) {
        cout << arr3[i] <<" ";
    }
    return 0;
}