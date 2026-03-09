#include <iostream>
#include <string>
using namespace std;

// Base class: Person
class Person {
protected:
    string name;
    int age;

public:
    void setPersonDetails(string n, int a) {
        name = n;
        age = a;
    }

    void displayPerson() const {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

// Base class: Athlete (inherits virtually from Person)
class Athlete : virtual public Person {
protected:
    string sport;
    int trainingHours;

public:
    void setAthleteDetails(string s, int hours) {
        sport = s;
        trainingHours = hours;
    }

    void displayAthlete() const {
        cout << "Sport: " << sport << endl;
        cout << "Training Hours per Week: " << trainingHours << endl;
    }
};

// Another base class: Professional (inherits virtually from Person)
class Professional : virtual public Person {
protected:
    string team;
    double salary;

public:
    void setProfessionalDetails(string t, double s) {
        team = t;
        salary = s;
    }

    void displayProfessional() const {
        cout << "Team: " << team << endl;
        cout << "Salary: $" << salary << endl;
    }
};

// Derived class: SportsPerson inherits from both Athlete and Professional
class SportsPerson : public Athlete, public Professional {
public:
    void displaySportsPerson() const {
        cout << "\n--- SportsPerson Details ---" << endl;
        displayPerson();       // Comes from virtual base class Person
        displayAthlete();      // Comes from Athlete
        displayProfessional(); // Comes from Professional
    }
};

int main() {
    SportsPerson sp1;

    // Set details from base classes
    sp1.setPersonDetails("Michael Jordan", 40);
    sp1.setAthleteDetails("Basketball", 25);
    sp1.setProfessionalDetails("Chicago Bulls", 120000.0);

    // Display combined information
    sp1.displaySportsPerson();

    return 0;
}
