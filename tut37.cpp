
#include <iostream>
using namespace std;

// base class
class Employee {
    int id;

public:
    float salary;

    Employee(int inpId) {
        id = inpId;
        salary = 34.0;
    }

    Employee() {}
};


//derived class syntax
/* class {{derived-class-name}} : {{visibility-mode}} {{base-class-name}} 
{
    class members/methods/etc...
} 
1. default visibility mode is private 
2.public visibility mode: public members of the base class become public members of the derived class
3. private visibility mode: public members of the base class because Private members of the derived class 
4.Private member are never inherited 
*/

//Creating a program class programmer : Employeebase class
class Programmer : public Employee {
public:
    Programmer(int inpId) : Employee(inpId) {
        
    }

    int languageCode = 9;
};

int main() {

    Employee Ankit(1), Rahul(2);

    cout << Ankit.salary << endl;
    cout << Rahul.salary << endl;

    Programmer skillF(1);

    return 0;
}
