#include<iostream>
using namespace std;
int main() {
    int arr[5] = {2, 1, 1, 8, 8};
    int arr2[5];
    int count = 0;
    for(int i = 0; i < 5; i++) {
        bool duplicate = false;
        for(int j = 0; j < count; j++) {
            if(arr[i] == arr2[j]) {
                duplicate = true;
                break;
            }
        }
        if(!duplicate) {
            arr2[count] = arr[i];
            count++;
        }
    }
    cout << "Array after removing duplicates: ";
    for(int i = 0; i < count; i++) {
        cout << arr2[i] << " ";
    }
    return 0;
}