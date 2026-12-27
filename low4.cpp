#include <iostream>
#include <iomanip>

using namespace std;

const double insurance = 0.05 , tax = 0.03;
int main () {

double net_salary , gross_salary , insurance_1 , tax_1 ;

cout << "entar gross_salary = ";
cin >> gross_salary;

insurance_1= insurance* gross_salary;

tax_1 = tax * gross_salary;

 net_salary = gross_salary- insurance_1 - tax_1; 

 cout << fixed << setprecision(0);
cout << " net_salary =" <<  net_salary << endl;


return 0;
}


