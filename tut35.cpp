#include <iostream>
using namespace std;

//Destructor never takes an argument not does it return any value .
int count = 0;

class num{
    public:
      num(){
        count++;
        cout<<" this is the time when construcror is colled for object number "<<count <<endl;
      }
      ~num(){
        count--;
        cout<<" this is the time when destructor is called for object number "<<count <<endl;
      }
};

int main() {
    cout<<"we are inside our main function"<<endl;
    cout<<"creating first object n1"<<endl;
num n1;
{
    cout<<"Entering a block"<<endl;
    cout<<"creating two more objects"<<endl;
    num n2, n3;
    cout<<"Exiting this block"<<endl;
}
cout<<"Back to main"<<endl;

return 0;
}