#include <iostream>
using namespace std;

class base{
    public:
    void print(){
        
        cout << "base fungtion" << endl;
        }
};

class derived : public base{
     public:
        void print (){
            cout << "derived function" << endl;
        }
    
     };

int main() {
    derived derived1, derived2;
    derived1.print();

    derived2.base::print();

    return 0;
}
    

