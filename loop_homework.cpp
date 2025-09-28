#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

// Exercise 48
//Given a natural number N, count the number of digits in that number.

// Input Format

// The input consists of a single line containing a natural number N.

// Constraints

// The value of N will be within the range of a natural number.

// Output Format

// // Print the count of digits in N as a single integer.

// int main() {
    
//     int N,counter;
        
//     cin>>N;
   
//     counter=0;

//     while (N>0){
//         N=N/10;
//         counter=counter+1;
//     }
//     cout<<"Counter: "<<counter<<endl;
        
//     return 0;
// }




// Exercise 49
// Given a natural number N, find the sum of its digits.

// Input Format

// The input consists of a single line containing a natural number N.

// Constraints

// The value of N will be within the range of a natural number.

// Output Format

// Print the sum of digits as a single integer.



// int main() {
//     int num,l,sum;

//     cin>>num;

//     sum=0;
   
//     while (num>0) {
//         l=num%10;
//         num=num/10;
//         sum=sum+l;
//     }
//     cout<<sum<<endl;
//     return 0;
// }


// Exercise 50 Odd Digit Count

// Given a natural number N, find the number of odd digits in this number.

// Input Format

// The input consists of a single line containing a natural number N.

// Constraints

// The value of N will be within the range of a natural number.

// Output Format

// Print the count of odd digits as a single integer.

// Sample Input 0

// 12345
// Sample Output 0

// 3



// int main() {
//     int num,digit,counter;

//     cin>>num;

//     counter=0;
   
//     while (num>0) {
//         digit=num%10;
//         if ((digit%2)!=0){
//             counter++;
//         }
//         num=num/10;
//     }
//     cout<<counter<<endl;
//     return 0;
// }




// Exercise 51. Palindrome Number Checker



// Given a natural number N, determine if it is a palindrome (reads the same forwards and backwards).

// Input Format

// The input consists of a single line containing a natural number N.

// Constraints

// The value of N will be within the range of a natural number.

// Output Format

// Print "YES" if the number is a palindrome, otherwise print "NO".

// Sample Input 0

// 12321
// Sample Output 0

// YES
// Sample Input 1

// 100
// Sample Output 1

// NO




int main() {
    int num,digit,counter;

    // cin>>num; //               1234321
    num=1221;
    
    counter=0;
   
    while (num>0) {
        digit=num%10;
        num=num/10;
        counter=counter+digit;
    }
    cout<<counter<<endl;
    return 0;
}



