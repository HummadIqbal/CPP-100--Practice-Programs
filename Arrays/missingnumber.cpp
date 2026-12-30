#include<iostream>
using namespace std;
int main() {
    int arr[5] = {1,2,3,4,6};
    int n = 6;
    int natural = (n*(n+1))/2, sum = 0;
    for(int i = 0; i < 5; i++) {
        sum += arr[i];
    }
    int missing = natural - sum;
    cout << "Missing number is: " << missing;
    return 0;
}