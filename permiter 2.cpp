#include <iostream>
using namespace std;

int main() {int width , length , area , environment;

 cout << "enter width : ";
 cin >> width;
 
 cout << "enter lenght : ";
 cin >> length;  

 area= width * length;
 cout << "area = " << area << endl;

 environment= (length+width)*2;
 cout << "environment = " << environment << endl;

 return 0;
  
}
