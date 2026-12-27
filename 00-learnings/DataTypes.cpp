#include <iostream>
using namespace std;

//******  structure in c++  ****** */
// A structure is a user-defined data type that allows 
//grouping of variables of different types under a single name.
typedef struct employee{
    int id;
    char name[20];
    float salary;
}ep;


    //******  union in c++  ****** */
    // A union is a user-defined data type that 
    // allows storing different data types in the same memory location.
    union money{
        int rice;
        float pounds;
        char str[20];
    };
    int main() {
        ep kanu;
        ep rudra;
        ep rimjhim;
        ep shagun;
        kanu.id=1;
        kanu.salary=50000.0;
        rudra.id=2;
        rudra.salary=60000.0;
        rimjhim.id=3;
        rimjhim.salary=70000.0;
        shagun.id=4;
        shagun.salary=80000.0;
        cout<<"the id of kanu is :"<<kanu.id<<endl;
        cout<<"the salary of kanu is :"<<kanu.salary<<endl;
        cout<<"the id of rudra is :"<<rudra.id<<endl;
        cout<<"the salary of rudra is :"<<rudra.salary<<endl;
        cout<<"the id of rimjhim is :"<<rimjhim.id<<endl;
        cout<<"the salary of rimjhim is :"<<rimjhim.salary<<endl;
        cout<<"the id of shagun is :"<<shagun.id<<endl;
        cout<<"the salary of shagun is :"<<shagun.salary<<endl;

    //at a time only one member of union can hold a value,because we are sharing memeory.
        union money m;
        m.rice=100;
        cout<<"the value of rice is :"<<m.rice<<endl;
        m.pounds=200.5;
        cout<<"the value of pounds is :"<<m.pounds<<endl;
    //******  pointer in c++  ****** */
    // A pointer is a data type that stores the memory address of another data type.
    int a=3;
    int *ptr=&a;//(&)-->address of operator, (*)-->dereference(value at) operator
    cout<<"the value of a is :"<<a<<endl;
    cout<<"the address of a is :"<<ptr<<endl;
    cout<<"the value of a is :"<<*ptr<<endl;
    return 0;
} 