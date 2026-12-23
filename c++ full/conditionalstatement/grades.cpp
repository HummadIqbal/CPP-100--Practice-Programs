#include<iostream>
using namespace std;
int main(){
    int a,b,c,d,e;
    cout<<"Enter your marks of English:";
    cin>>a;
      cout<<"Enter your marks of Hindi:";
      cin>>b;
        cout<<"Enter your marks of Maths:";
        cin>>c;
          cout<<"Enter your marks of Chemistry:";
          cin>>d;
            cout<<"Enter your marks of Biology:";
            cin>>e;
            float per=((a+b+c+d+e)/500.0)*100;
            cout<<"YOUR PERCENTAGE IS : "<<per<<endl;
            if(per>=90){
                cout<<"GRADE:O";
            }
            else if(per>=80){
                cout<<"GRADE:E";
            }
            else if(per>=70){
                cout<<"GRADE:A";
            }
            else if(per>=60){
                cout<<"GRADE:B";
            }
            else if(per>=50){
                cout<<"GRADE:C";
            }
            else if(per>=40){
                cout<<"GRADE:D";
            }
            else cout<<"FAIL";
    return 0;
}