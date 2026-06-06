#include <iostream>
using namespace std;

class Student {
   public:
    int id;
    string name;

    Student() {
        // default constructor - no parameters, and since constructor, no return
        // type
        id = 2210142;
        name = "Mark";
        cout << "Default Constructor is called." << endl;
    }

    Student(int i, string n) {  // Parametrised Constructor
        id = i;
        name = n;
    }

    void display() {
        cout << "Name = " << name << endl;
        cout << "ID: " << id << endl;
    }
};

int main() {
    Student s1;                   // Calling Default Constructor
    Student s2(221076, "Steve");  // Calling Parametrised Constructor
    s1.display();
    s2.display();
    return 0;
}

// Output -
// Default Constructor Called
// Name = Mark
// ID: 2210142
// Name = Steve
// ID: 221076