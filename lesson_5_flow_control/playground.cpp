#include <iostream>
#include <cmath>
using namespace std;


// int main() {


//     // system("clear");
    
//     int a;
//     int b;

//     cin >> a;


//     if (a%2==0){

//         cout<< "The number is even."<<endl;
//     } else{

//         cout<< "The number is not even."<<endl;
//     }
//     }



// int main() {
    
//     int a,b,copy;    // a=8   b=13
    
//     cin>>a>>b;
    
//     copy=b;
//     b=a;
//     a=copy;
    
//     cout<<a<<b<<endl;
    
    
//     return 0;
// }




    // int number,f_d,m_d,l_d; // 456
    
    
    
    // cin>>number;
    
    
    // l_d=number%10;
    // m_d=(number/10)%10;
    // f_d=number/100;
    
    // cout<< "Sum of the digits: "<<(f_d+m_d+l_d)<<endl;
    // cout<< "Product of the digits: "<<(f_d*m_d*l_d)<<endl;





    // s_d=(number/100)%10;





    int number,a,b,c,d,e; // abcde = 12321
    
    
    
    cin>>number;
    
    
    e=number%10;
    d=(number/10)%10;
    c=(number/100)%10;
    b=(number/1000)%10;
    a=number/10000;
    
    
    // if (a==e && b==d){
    //     cout<<"Palindrome"<<endl;  
    // } else{
    //     cout<<"Not Palindrome"<<endl;
    // }




    int main() {

        int a,b;

        cin>>a;

        b=pow(a,2);

        cout<<b<<endl;
    }




    int number,a,b,c,d; // abcd = 1234
    
    
    
    cin>>number;
    
    
    d=number%10;
    c=(number/10)%10;
    b=(number/100)%10;
    a=(number/1000;
    
      
    if ((a==3 && b==7)||(b==3 && c==7)||(c==3 && d==7)) {
        
        cout<<"Consecutive Digits Found"<<endl;
    }else{
        cout<<"Consecutive Digits Not Found"<<endl;
    } 




    
    
    
    int number,a,b,c,d; // abcd = 1234
    
    
    
    cin>>number;
    
    
    d=number%10;
    c=(number/10)%10;
    b=(number/100)%10;
    a=number/1000;
    
      
    if ((pow(a,4)+pow(b,4)+pow(c,4)+pow(d,4))=number) {
        
        cout<<"Armstrong Number"<<endl;
    }else{
        cout<<"Not Armstrong Number"<<endl;
    } 






    int number,a,b,c,d,sum; // abcd = 1234
      
    
    cin>>number;
       
    d=number%10;
    c=(number/10)%10;
    b=(number/100)%10;
    a=number/1000; 
    
    sum=a+b+c+d;
       
    if (sum%2==0 && sum%3==0){
        
    cout<<"Multiple of 2 and 3"<<endl;
    } else{
        
    cout<<"Not a Multiple of 2 and 3"<<endl;
    }