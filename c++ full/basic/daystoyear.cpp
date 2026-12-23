#include <iostream>
using namespace std;
int main(){
    int days,years,months,remainingdays;
    cout<<"Enter the number of days:";
    cin>>days;
     years = days / 365;
    days = days % 365;
    months = days / 30;
    remainingdays=days %30;
    cout << "Years: " << years << endl;
    cout << "Months: " << months << endl;
    cout << "Days: " << remainingdays << endl;
    return 0;
}