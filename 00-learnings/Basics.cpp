//Cppreference.com
//g++ -std=c++17 basics.cpp -o basics && ./a.out
//system header file.
#include<iostream>
#include<iomanip>//input output manipulators
#include<string>//string class
#include<stdlib.h>//general utility:program control,dma,random no.s,sort,search
#include<math.h>
#include<bits/stdc++.h>//includes all standard libraries

//user defined header file
#include"header_test.h"//will throw error if source file doesnt exists in current directory
using namespace std;
int main(){

    //******  literals in c++  ****** */
    int a=4;
    int b=5;
    float c=5.5f;
    double d=6.5L;
    char e='A';
    string f="Hello World";
    getline(cin,f);//to take input with spaces in string
    
    // Data typecom modifiers
    // short: Specifies a smaller integer type when supported.
    // long: Specifies an integer type with at least as much storage as int.
    // signed: Allows an integer type to represent both positive and negative values.
    // unsigned: Allows an integer type to represent only non-negative values.
  
    cout<<"the value of a is :"<<a<<endl;
    cout<<"the value of b is :"<<b<<endl;
    cout<<"the value of c is :"<<c<<endl;
    cout<<"the value of d is :"<<d<<endl;
    cout<<"the value of e is :"<<e<<endl;
    cout<<"the value of f is :"<<f<<endl;


    //******  reference variables in c++  ****** */
    float x=455;
    float &y=x;
    cout<<"the value of x is :"<<x<<endl;
    cout<<"the value of y is :"<<y<<endl;


    //******  typecasting in c++  ****** */
    int g=5;
    int h=2.45;
    cout<<"the value of h is :"<<h<<endl;
    cout<<"the value of h is :"<<(int)h<<endl;
    cout<<"the value of h is :"<<int(h)<<endl;
    cout<<"the value of g is :"<<g<<endl;
    cout<<"the value of g is :"<<(float)g<<endl;


    //******  constants in c++  ****** */
    //read only variable,varaible's value cannot be changed throughout the program
    const int i=5;
    cout<<"the value of i is :"<<i<<endl;

    //******  manipulators in c++  ****** */
    int j=555, k=1000000, l=11111111;
    cout<<"the value of j is :"<<j<<endl;
    cout<<"the value of k is :"<<k<<endl;
    cout<<"the value of l is :"<<l<<endl;
    cout<<"the value of j is :"<<setw(4)<<j<<endl;//setw()-->set width of output field
    cout<<"the value of k is :"<<setw(4)<<k<<endl;
    cout<<"the value of l is :"<<setw(4)<<l<<endl;
    cout<<"the value of j is :"<<setfill('*')<<setw(4)<<j<<endl;//setfill()-->set fill character for output field
    cout<<"the value of k is :"<<setfill('*')<<setw(4)<<k<<endl;
    cout<<"the value of l is :"<<setfill('*')<<setw(4)<<l<<endl;
    cout<<"the value of j is :"<<setprecision(4)<<j<<endl;//setprecision()-->set precision of output field
    cout<<"the value of k is :"<<setprecision(4)<<k<<endl;
    cout<<"the value of l is :"<<setprecision(4)<<l<<endl;
    

    //******  operators in c++  ****** */
    //ARITHMATICAL OPERATORS
    cout<<"a+b= "<<a+b<<endl;
    cout<<"a-b= "<<a-b<<endl;
    cout<<"a*b= "<<a*b<<endl;
    cout<<"a/b= "<<a/b<<endl;
    cout<<"a%b= "<<a%b<<endl;
    cout<<"a++= "<<a++<<endl;
    cout<<"--a= "<<a+b<<endl;
    cout<<"--b= "<<a+b<<endl;
    cout<<"++b= "<<a+b<<endl;
    
    //ASSIGNMENT OPERATORS-->USED TO ASSIGN VALUES TO VARIABLE
    //COMPARISON OPERATORS
    cout<<"a==b?"<<(a==b)<<endl;
    cout<<"a!=b?"<<(a!=b)<<endl;
    cout<<"a>=b?"<<(a>=b)<<endl;
    cout<<"a<=b?"<<(a<=b)<<endl;
    cout<<"a>b?"<<(a>b)<<endl;
    cout<<"a<b?"<<(a<b)<<endl;
    
    //LOGICAL OPERATOR
    cout<<"the value of logical and operator((a==b)&&(a<b)) is :"<<((a==b)&&(a<b))<<endl;
    cout<<"the value of logical or operator((a==b)||(a<b)) is :"<<((a==b)||(a<b))<<endl;
    cout<<"the value of logical not operator(!(a==b)) is :"<<(!(a==b))<<endl;

    //BITWISE OPERATOR
    cout<<"a&b= "<<(a&b)<<endl;
    cout<<"a|b= "<<(a|b)<<endl;
    cout<<"a^b= "<<(a^b)<<endl;
    cout<<"~a= "<<~a<<endl;
    cout<<"a<<2= "<<(a<<2)<<endl;
    cout<<"a>>2= "<<(a>>2)<<endl;

// • Level 1 (Scope Resolution): :: (left-to-right)
// • Level 2 (Postfix & Access): a++, a--, type(), type{}, a(), a[], ., -> (left-to-right)
// • Level 3 (Unary & Allocation): ++a, --a, +a, -a, !, ~, (type), *a, &a, sizeof, new, delete (right-to-left)
// • Level 4 – 6 (Multiplicative & Additive): .*, ->*, *, /, %, +, - (left-to-right)
// • Level 7 – 10 (Shift, Comparison & Equality): <<, >>, <=>, <, <=, >, >=, ==, != (left-to-right)
// • Level 11 – 15 (Bitwise & Logical): &, ^, |, &&, || (left-to-right)
// • Level 16 – 17 (Ternary, Assignment & Comma): ? :, =, compound assignments (+=, etc.), throw, co_yield (right-to-left), and comma , (left-to-right).
   
return 0;//sucessful termination of program

}