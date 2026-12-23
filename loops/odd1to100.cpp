#include <iostream>
using namespace std;
int main(){
    int i;
    cout<<"Odd number between 1-100 is:"<<endl;
    for(i=1;i<=100;i++){
        if(i%2 != 0){
            cout<<i<<endl;
        }
    }
    return 0;
}