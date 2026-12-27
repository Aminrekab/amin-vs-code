#include <iostream>
using namespace std;

int main () {
    const double tax = 0.06;
    double cost , total;

    cout <<"enter cost :";
    cin >> cost;

    total= cost + (cost * tax);

    cout << "toatl = " << total << endl;

    return 0;
    


}