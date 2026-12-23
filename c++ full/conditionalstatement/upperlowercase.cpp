#include <iostream>
using namespace std;
int main(){
    char ch;
    cout<<"Enter a letter:";
    cin>>ch;
    if(ch>='A' && ch<='Z'){
        cout<<"Upper Case.";
    }
    else if(ch>='a'&&ch<='z'){
        cout<<"Lower case.";
    }
    else {
        cout<<"Not an alphabet.";
    }
    return 0;
}