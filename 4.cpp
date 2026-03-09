#include <iostream>
#include <string>
using namespace std;

// Base class: Person
class Person {
protected:
    string name;
    int age;

public:
    // Function to set person details
    void setPersonDetails(string n, int a) {
        name = n;
        age = a;
    }

    // Function to display person details
    void displayPerson() const {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

// Derived class: Employee (inherits from Person)
class Employee : public Person {
protected:
    int empID;
    double salary;

public:
    // Function to set employee details
    void setEmployeeDetails(int id, double sal) {
        empID = id;
        salary = sal;
    }

    // Function to display employee details
    void displayEmployee() const {
        displayPerson(); // Access base class function
        cout << "Employee ID: " << empID << endl;
        cout << "Salary: $" << salary << endl;
    }
};

// Derived class: Manager (inherits from Employee)
class Manager : public Employee {
private:
    string department;

public:
    // Function to set manager details
    void setManagerDetails(string dept) {
        department = dept;
    }

    // Function to display manager details (includes data from all levels)
    void displayManager() const {
        cout << "\n--- Manager Details ---" << endl;
        displayEmployee(); // Access Employee (and indirectly Person) info
        cout << "Department: " << department << endl;
    }
};

int main() {
    Manager m1; // Object of derived class (Manager)

    // Setting data for all levels
    m1.setPersonDetails("Alice Johnson", 35);
    m1.setEmployeeDetails(101, 85000);
    m1.setManagerDetails("Human Resources");

    // Displaying all details
    m1.displayManager();

    return 0;
}
