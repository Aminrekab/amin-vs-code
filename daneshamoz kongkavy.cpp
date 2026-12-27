#include <iostream>
#include <string>
using namespace std;
 
int main (){
    string name , lastname , reshteh ;
    int paye ,  averege;
    cout << "enter name :  ";
    cin >> name;

    cout << "enter lastname :"  ;
    cin >> lastname;

    cout <<  "enter paye :"  ;
    cin >> paye;

    cout << "enter reshteh :" ;
    cin >> reshteh;

    cout << "enter averege = "  ;
    cin >> averege ;
    
    
    cout << "*Name      \t" << name << "\n ";
    cout << "*Lastname \t" << lastname <<  "\n ";
    cout << "*Paye     \t" <<  paye << "\n ";
    cout << "*Reshteh  \t" <<  reshteh << "\n ";
    cout << "*Aaverage \t" << averege << "\n ";
    
    return 0 ;

}