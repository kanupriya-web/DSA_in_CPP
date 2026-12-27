/* scope resolution operator(::) used to -->
specify what is the scope (namespace,class,global)and 
access the static class members, global variables,function outside the class.
*/

//ACCESSING GLOBAL VARIABLES

// A global has the widest scope (visible everywhere, cross-file) but the same lifetime as a static. ⁠
// A static global has the same lifetime as a global but a narrower scope (one file only).
int x = 10; // Global variable
#include <iostream>
using namespace std;
// int main() {
//     int x = 20; // Local variable
//     cout << x;   // Prints 20 (local)
//     cout << ::x; // Prints 10 (global)
// }

// Defining class member functions outside a class.
class Car {
    public:
        void drive(); // Declaration
    };
    
    void Car::drive() { // Definition outside the class
        std::cout << "Driving";
    }

// Accessing static class members
    class Counter {
        public:
            static int count;
        };
        int Counter::count = 0; // Defining static member

// Resolving inheritance ambiguities in single or multiple inheritance
    class Base {
        public:
            void display() {
               cout << "Base class display function" << std::endl;
            }
    };

    class Derived : public Base {
        public:
            void display() {
                cout << "Derived class display function" << std::endl;
            }
    };

    int main() {
        Derived obj;
        obj.display(); // Calls Derived's display
        obj.Base::display(); // Calls Base's display using scope resolution operator
        return 0;
    }
    
//ACESSING THE NAMESPACE FUNCTIONS IN MAIN USING SCOPE RESOLUTION OPERATOR
/* THIS IS A USER DEFINED NAMESPACE EXAMPLE.
A namespace is a named container that groups related identifiers (functions, classes, variables) together

namespace Kitchen {
    void Boil() {
        cout << "Water is boiling!" << endl;
    }
}

int main() {
    Kitchen::Boil();
    return 0;
}  */ 
