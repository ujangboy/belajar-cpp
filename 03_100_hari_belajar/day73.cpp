//fungsian overriding
/*#include <iostream>
using namespace std;

class base{
    public:
    void print (){
        cout << "ini class base" << endl;
    }
};

class turunan : public base {
    public: 
    void print (){
        cout << "ini class turunan" << endl;
    }
};

int main (){
    turunan obj;
    obj.print();
    return 0;
}*/

//
#include <iostream>
using namespace std;

class base {
    public:
    void show() {
        cout << "ini class base" << endl;
    }
};

class turunan : public base {
    public:
    void show() {
        cout << "ini class turunan" << endl;
    }
};

int main() {
    turunan obj;
    obj.show(); // memanggil fungsi show() dari class turunan
    obj.base::show(); // memanggil fungsi show() dari class base
    return 0;
}