#include <iostream>
#include <map>
#include <string>
using namespace std;

// Class that mimics Python's dictionary (key-value pair storage)
class SimpleDict {
private:
    map<string, int> data;  // Encapsulated map to store key-value pairs

public:
    // Constructor - initializes an empty dictionary
    SimpleDict() {
        cout << "SimpleDict created successfully!" << endl;
    }

    // Function to add or update a key-value pair
    void add(const string& key, int value) {
        data[key] = value;  // Automatically adds or updates the key
        cout << "Added/Updated: {" << key << ": " << value << "}" << endl;
    }

    // Function to search for a key in the dictionary
    void search(const string& key) const {
        auto it = data.find(key);
        if (it != data.end())
            cout << "Found -> {" << key << ": " << it->second << "}" << endl;
        else
            cout << "Key \"" << key << "\" not found in the dictionary." << endl;
    }

    // Function to remove a key-value pair
    void remove(const string& key) {
        if (data.erase(key))
            cout << "Removed key: " << key << endl;
        else
            cout << "Key \"" << key << "\" not found, nothing removed." << endl;
    }

    // Function to display all key-value pairs
    void display() const {
        cout << "\nCurrent Dictionary Contents:\n";
        for (const auto& pair : data)
            cout << "{" << pair.first << ": " << pair.second << "}\n";
        cout << endl;
    }

    // Function to return the total number of key-value pairs
    int size() const {
        return data.size();
    }
};

int main() {
    SimpleDict myDict;  // Object creation

    myDict.add("apple", 50);
    myDict.add("banana", 30);
    myDict.add("orange", 40);

    myDict.display();

    myDict.search("banana");
    myDict.remove("apple");

    cout << "Total pairs in dictionary: " << myDict.size() << endl;

    myDict.display();

    return 0;
}
