#include <iostream>
#include <iomanip>
using namespace std;


int main() {

    cout << std::setprecision(30);

    // float x = 4.4544535534534f;
    // double y = 6.23423421231232133545232748237402394324923740923;


    // cout << " Size of y = " << sizeof(y) << " Bytes" << endl<<endl;
    // cout << " Size of x = " << sizeof(x) << " Bytes" <<endl;

    // cout << "x = " << x << endl;
    // cout << "y = " << y << endl;


    float number5(1.1234567890102030405f);   // Precision 7

    double number6(1.1234567890102030405);    // Precision 15
    double number_(1.1234567890102030405f);   // will beave like a float number with precision 7 (because of suffix "f")

    double number7(1.924e8);    //  e8   means multiply by 10^8   (it is scientific notation)
    double number8(3.498e-11);  //  e-11 means muliply by 1/10^11 i.e. exp(-11) (it is scientific notation)

    float  number9  = 192400023.0f;   // 192400023 exceed float limit which is 7
    double number10 = 192400023.0;    // will not exceed as because double precision is 15

    cout << "number5: "  << number5 << endl;    // 1.1234568357467651367     
    cout << "number6: "  << number6 << endl;    // 1.1234567890102029608 
    cout << "number_: "  << number_ << endl;    // 1.1234568357467651367     
    cout << "number7: "  << number7 << endl;    // 192400000  
    cout << "number8: "  << number8 << endl;    // 1.9239999999999999605e-11 
    cout << "number9: "  << number9 << endl;    // 192400016 
    cout << "number10: " << number10 << endl;   // 192400023

    cout << "----------------------------------" << endl << endl; 


}