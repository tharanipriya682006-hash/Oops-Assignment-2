#include <iostream>
#include <string>
using namespace std;

// Forward declaration
class Sports;

class Student {
private:
    string name;
    int marks;

public:
    // Constructor to initialize student details
    Student(string n, int m) {
        name = n;
        marks = m;
    }

    // Declare friend function
    friend void displayTotalPerformance(const Student& s, const Sports& sp);
};

class Sports {
private:
    int score;

public:
    // Constructor to initialize sports details
    Sports(int sc) {
        score = sc;
    }

    // Declare friend function
    friend void displayTotalPerformance(const Student& s, const Sports& sp);
};

// Friend function accessing private data of both classes
void displayTotalPerformance(const Student& s, const Sports& sp) {
    cout << "\n--- Student Performance Report ---" << endl;
    cout << "Name: " << s.name << endl;
    cout << "Academic Marks: " << s.marks << endl;
    cout << "Sports Score: " << sp.score << endl;
    cout << "Total Performance (Marks + Score): " << s.marks + sp.score << endl;
}

int main() {
    Student s1("Rahul Sharma", 85);
    Sports sp1(15);

    // Friend function accessing both objects' private data
    displayTotalPerformance(s1, sp1);

    return 0;
}
