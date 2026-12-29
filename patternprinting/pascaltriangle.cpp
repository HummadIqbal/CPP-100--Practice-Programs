
#include<iostream>
using namespace std;
int main() {
    int n, i, j, s;
    cout<<"Enter size of pascal triangle:";
    cin >> n;
    for(i = 0; i < n; i++) {
        for(s = 1; s <= n-i; s++) {
            cout << " ";
        }
        int num = 1;
        for(j = 0; j <= i; j++) {
            cout << num << " ";

            num = num * (i-j) / (j+1);
        }
        cout << endl;
    }
    return 0;
}
