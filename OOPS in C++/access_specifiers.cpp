#include <iostream>
using namespace std;

class Car {
   private:
    // by default class members are private
    // to set and get the values of the private members, we use setter and
    // getter functions
    string color;

   public:
    string brand;
    int speed;
    void drive() {
        cout << "Driving " << brand << " " << color << " color car at " << speed
             << " Km/hr.";
    }
    void setColor(string c) { color = c; }
};

int main() {
    Car c1;
    c1.brand = "Fortuner";
    c1.speed = 180;
    c1.setColor("pink");
    c1.drive();

    return 0;
}