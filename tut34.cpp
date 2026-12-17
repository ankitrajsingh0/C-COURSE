#include <iostream>
using namespace std;


class Number{
    int a;
public:
    Number() {
        a = 0;
    }

      Number(int num){
        a = num;
    }
    //when no copy constructor is found, compiler supplies its own copy constructor which copies all the member variables of one object to another object. This is called shallow copy. copy constructor 
     Number(Number &obj){
        cout<<"Copy constructor called"<<endl;
        a = obj.a;
    }
    void display() {
        cout << "The number for this object is: " << a << endl;
    }
};
int main() {
    Number x, y, z(45), z2 ;
    x.display();
    y.display();
    z.display();

    Number z1(x); // This will call the copy constructor invoked 
    z1.display();

    
    z2 = z; // copy constructor not called 
    // Number z2;

    Number z3 = z ; // copy constructor inkoved.
    
    //z1 should exactly resemble z or x or y .

    return 0;
}