#include <iostream>
#include <cmath> 
using namespace std;

// ========================== Abstract Base Class ==========================
// Shape is an abstract class because it has a pure virtual function `area()`
class Shape {
public:
    // Pure virtual function makes this class abstract
    virtual double area() const = 0;

    // Virtual destructor for proper cleanup in derived classes
    virtual ~Shape() {}
};

// ========================== Derived Class: Circle ==========================
class Circle : public Shape {
private:
    double radius;

public:
    // Constructor with initialization
    Circle(double r) : radius(r) {}

    // Override pure virtual function area()
    double area() const override {
        return M_PI * radius * radius;
    }
};

// ========================== Derived Class: Square ==========================
class Square : public Shape {
private:
    double side;

public:
    // Constructor with initialization
    Square(double s) : side(s) {}

    // Override pure virtual function area()
    double area() const override {
        return side * side;
    }
};

int main() {
    // Creating objects of derived classes
    Circle c(5.0);
    Square s(4.0);

    // Pointer to base class (demonstrates polymorphism)
    Shape* shapes[2];
    shapes[0] = &c;
    shapes[1] = &s;

    // Compute and display areas using base class pointer
    for(int i = 0; i < 2; i++) {
        cout << "Area: " << shapes[i]->area() << endl;
    }

    return 0;
}
