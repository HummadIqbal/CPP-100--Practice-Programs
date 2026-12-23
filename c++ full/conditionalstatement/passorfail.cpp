#include <iostream>
using namespace std;
int main(){
    int a,b,c,d,e;
    cout<<"Enter your English marks:";
    cin>>a;
    cout<<"Enter your Hindi marks:";
    cin>>b;
    cout<<"Enter your Maths marks:";
    cin>>c;
    cout<<"Enter your Biology marks:";
    cin>>d;
    cout<<"Enter your chemistry marks:";
    cin>>e;
    int totalper=((a+b+c+d+e)/500.0)*100;
    if(totalper>=40){
        cout<<"PASS With percentage:"<<totalper;
    }
    else {
        cout<<"Fail";
    }
    return 0;
}