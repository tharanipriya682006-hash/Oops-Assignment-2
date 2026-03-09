#include <iostream>
using namespace std;

// ========================== Function Overloading ==========================
// Function overloading allows multiple functions with the same name
// but different parameters. This is an example of compile-time polymorphism.

class Calculator {
public:
    // Add two integers
    int add(int a, int b) {
        return a + b;
    }

    // Add three integers (different parameter list)
    int add(int a, int b, int c) {
        return a + b + c;
    }

    // Add two doubles
    double add(double a, double b) {
        return a + b;
    }
};

// ========================== Function Overriding ==========================
// Function overriding occurs when a derived class has a function with the
// same signature as a base class. This demonstrates run-time polymorphism.

class Animal {
public:
    // Virtual function allows overriding at runtime
    virtual void speak() {
        cout << "Animal speaks" << endl;
    }
};

class Dog : public Animal {
public:
    // Overriding the base class function
    void speak() override {
        cout << "Dog barks" << endl;
    }
};

int main() {
    // Compile-time Polymorphism (Function Overloading) -----------
    Calculator calc;
    cout << "Add two integers: " << calc.add(5, 10) << endl;
    cout << "Add three integers: " << calc.add(1, 2, 3) << endl;
    cout << "Add two doubles: " << calc.add(2.5, 3.5) << endl;

    // Run-time Polymorphism (Function Overriding) -----------
    Animal* animalPtr;
    Dog myDog;

    // Base class pointer points to derived class object
    animalPtr = &myDog;

    // Calls Dog's speak() at runtime, not Animal's
    animalPtr->speak();

    return 0;
}
