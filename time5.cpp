#include <iostream>
using namespace std;

int main() {
    int total_sec , hour , min , sec;

    cout << "enter time sec =" ;
    cin >> total_sec;

    hour= total_sec / 3600;

    sec= total_sec % 60;

    min = (total_sec % 3600) /60;

    cout << hour << ":" << min << ":" << sec << endl;

    return 0;


}