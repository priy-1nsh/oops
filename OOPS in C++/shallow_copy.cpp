#include <iostream>
using namespace std;

class Student {
   public:
    int* marks;

    Student(int m) {
        marks = new int;
        *marks = m;  // dereference marks and set it's value to m, since marks
                     // is of type pointer
                     // and hence can't be assigned to an integer
    }
};

int main() {
    Student s1(90);
    Student s2 = s1;  // shallow copy

    cout << "Before Changes: \n";
    cout << "s1.marks = " << *s1.marks << endl;
    cout << "s2.marks = " << *s2.marks << endl;

    *s2.marks = 50;

    cout << "After Changes: \n";
    cout << "s1.marks = " << *s1.marks << endl;
    cout << "s2.marks = " << *s2.marks << endl;
    return 0;
}

// Before Changes:
// s1.marks = 90
// s2.marks = 90
// After Changes:
// s1.marks = 50
// s2.marks = 50