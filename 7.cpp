#include <iostream>
#include <vector>
using namespace std;

// Class implementing sorting algorithms using OOP concepts
class Sorter {
private:
    vector<int> data; // Encapsulated list of numbers

public:
    // Function to input data
    void inputData() {
        int n, value;
        cout << "Enter number of elements: ";
        cin >> n;

        cout << "Enter " << n << " elements:\n";
        for (int i = 0; i < n; i++) {
            cin >> value;
            data.push_back(value);
        }
    }

    // Function to display current data
    void displayData() const {
        cout << "Array: ";
        for (int val : data)
            cout << val << " ";
        cout << endl;
    }

    // Getter function to return the current data
    vector<int> getData() const {
        return data;
    }

    // Function to reset data (for testing multiple sorts)
    void reset(const vector<int>& newData) {
        data = newData;
    }

    // Bubble Sort Algorithm
    void bubbleSort() {
        cout << "\nPerforming Bubble Sort...\n";
        int n = data.size();
        for (int i = 0; i < n - 1; i++) {
            for (int j = 0; j < n - i - 1; j++) {
                if (data[j] > data[j + 1])
                    swap(data[j], data[j + 1]);
            }
        }
        displayData();
    }

    // Insertion Sort Algorithm
    void insertionSort() {
        cout << "\nPerforming Insertion Sort...\n";
        int n = data.size();
        for (int i = 1; i < n; i++) {
            int key = data[i];
            int j = i - 1;
            while (j >= 0 && data[j] > key) {
                data[j + 1] = data[j];
                j--;
            }
            data[j + 1] = key;
        }
        displayData();
    }

    // Selection Sort Algorithm
    void selectionSort() {
        cout << "\nPerforming Selection Sort...\n";
        int n = data.size();
        for (int i = 0; i < n - 1; i++) {
            int minIndex = i;
            for (int j = i + 1; j < n; j++) {
                if (data[j] < data[minIndex])
                    minIndex = j;
            }
            swap(data[i], data[minIndex]);
        }
        displayData();
    }
};

int main() {
    Sorter sorter;

    sorter.inputData();

    cout << "\nOriginal ";
    sorter.displayData();

    // Store original data for reuse
    vector<int> originalData = sorter.getData();

    // Perform Bubble Sort
    sorter.bubbleSort();

    // Reset and perform Insertion Sort
    sorter.reset(originalData);
    sorter.insertionSort();

    // Reset and perform Selection Sort
    sorter.reset(originalData);
    sorter.selectionSort();

    return 0;
}
