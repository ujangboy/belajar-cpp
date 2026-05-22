//funtion overriding in c++
#include <iostream>
using namespace std;

class animal {
    public: 

    void make_saund() {
        cout << "Animal sound" << endl;
    }
};

class dog : public animal { };
    
int main() {
    dog d1;
    
    d1.make_sound(); // Output: Animal sound

    return 0;
}