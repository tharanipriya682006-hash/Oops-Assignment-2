#include <iostream>
using namespace std;

// Base class: Shape
class Shape {
protected:
    double width, height; // Common properties for all shapes

public:
    // Constructor to initialize dimensions
    Shape(double w = 0, double h = 0) {
        width = w;
        height = h;
    }

    // Function to set dimensions
    void setDimensions(double w, double h) {
        width = w;
        height = h;
    }

    // Function to display dimensions
    void displayDimensions() const {
        cout << "Width: " << width << ", Height: " << height << endl;
    }
};

// Derived class: Rectangle (inherits from Shape)
class Rectangle : public Shape {
public:
    // Constructor using base class constructor
    Rectangle(double w = 0, double h = 0) : Shape(w, h) {}

    // Function to calculate area
    double area() const {
        return width * height;
    }

    // Function to calculate perimeter
    double perimeter() const {
        return 2 * (width + height);
    }

    // Function to display area and perimeter
    void display() const {
        cout << "Rectangle Details:" << endl;
        displayDimensions();
        cout << "Area: " << area() << endl;
        cout << "Perimeter: " << perimeter() << endl;
    }
};

int main() {
    Rectangle rect(10, 5);  // Creating Rectangle object with dimensions

    rect.display();

    // Updating dimensions
    rect.setDimensions(8, 4);
    cout << "\nAfter updating dimensions:" << endl;
    rect.display();

    return 0;
}
