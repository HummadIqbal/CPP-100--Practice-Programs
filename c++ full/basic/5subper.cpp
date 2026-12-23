#include <iostream>
using namespace std;
int main(){
    int a,b,c,d,e;
    cout<<"Enter the marks of English:";
    cin>>a;
     cout<<"Enter the marks of Hindi:";
      cin>>b;
      cout<<"Enter the marks of Chemistry:";
       cin>>c;
       cout<<"Enter the marks of Biology:";
        cin>>d;
        cout<<"Enter the marks of Maths:";
         cin>>e;
         float per=((a+b+c+d+e)/500.0)*100;
         cout<<"Percentage of all 5 subject is :"<<per;
    return 0;
}