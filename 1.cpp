#include <iostream>
#include <vector>
using namespace std;

// Class that mimics a simple Python list
class SimpleList {
private:
    vector<int> elements; // Internal storage (like Python's list)

public:
    // Constructor - initializes the list (empty)
    SimpleList() {
        cout << "SimpleList created successfully!" << endl;
    }

    // Function to add an element to the list
    void add(int value) {
        elements.push_back(value);
        cout << value << " added to the list." << endl;
    }

    // Function to remove an element by value
    void remove(int value) {
        for (auto it = elements.begin(); it != elements.end(); ++it) {
            if (*it == value) {
                elements.erase(it);
                cout << value << " removed from the list." << endl;
                return;
            }
        }
        cout << value << " not found in the list." << endl;
    }

    // Function to display all elements
    void display() const {
        cout << "List elements: [ ";
        for (int val : elements)
            cout << val << " ";
        cout << "]" << endl;
    }

    // Function to return the size of the list
    int size() const {
        return elements.size();
    }

    // Operator overloading to access elements like a Python list (e.g., list[i])
    int operator[](int index) const {
        if (index >= 0 && index < elements.size())
            return elements[index];
        else {
            cout << "Index out of range!" << endl;
            return -1;
        }
    }
};

int main(){
    SimpleList myList; // Object creation (constructor called)

    myList.add(10);
    myList.add(20);
    myList.add(30);

    myList.display(); // Display all elements

    myList.remove(20);
    myList.display();

    cout << "List size: " << myList.size() << endl;

    // Access using overloaded operator[]
    cout << "Element at index 1: " << myList[1] << endl;

    return 0;
}
