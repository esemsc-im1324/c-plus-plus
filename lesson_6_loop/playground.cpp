#include <iostream>
#include <cmath>
using namespace std;

int main() {
    
    // Polindrom a=12321

    int a,original,r,rev;

    a=12321;
    original=a;
    rev=0;


    while (a>0){
        r=a%10;
        cout<<r<<endl;
        a=a/10;       
        rev=rev*10+r;
        cout<<rev<<endl;
    }


    cout<<rev<<" = "<< original<<endl;

    

    return 0;
}