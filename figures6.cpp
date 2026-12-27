#include <iostream>
using namespace std;


int main(){
    int num , yekan , dahgan , inverted , sum ;

    cout << "enter tow_digit num = ";
    cin >> num;

    dahgan= num / 10;

    yekan= num % 10 ;

     inverted = yekan * 10 + dahgan ; 

sum = yekan + dahgan;

cout << "sum = " << sum << endl;
cout << "inverted = " << inverted << endl;

return 0 ;
}