#include <iostream>
using namespace std;

int main () {
    int num , yekan , dahgan , sadgan , hezarghan , dahezargan , sum ;

    cout << "enter five_digit num = ";
    cin >> num ;

    yekan= num % 10;
    dahgan= (num / 10) % 10 ;
    sadgan= (num / 100) % 10;
    hezarghan= (num / 1000) % 10;
dahezargan = (num / 10000) % 10;

sum= yekan + dahgan + sadgan + hezarghan + dahezargan;

cout << "sum = " << sum << endl;

return 0;

}