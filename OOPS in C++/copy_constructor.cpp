#include <iostream>
using namespace std;

class Student {
   public:
    int id;
    string name;
    Student(int i, string n) {
        id = i;
        name = n;
        cout << "Parametrised Constructor called." << endl;
    }

    // copy constructor
    Student(const Student& s) {
        id = s.id;
        name = s.name;
        cout << "Copy constructor Called.\n";
    }

    void display() { cout << "ID: " << id << ",Name: " << name << endl; }
};

int main() {
    Student s1(221032, "Mark");  // Parametrised Constructor will be called.
    s1.display();
    Student s2 = s1;  // Copy Constructor will be called and the contents of s1
                      // will be copied to s2.
    s2.display();
    return 0;
}

// OUTPUT -
// Parametrised Constructor called.
// ID: 221032,Name: Mark
// Copy constructor Called.
// ID: 221032,Name: Mark