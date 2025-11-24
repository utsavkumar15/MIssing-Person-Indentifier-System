#include "common.hpp"
#include <iostream>
#include <chrono>

using namespace std;

int main(int argc, char* argv[]) {
    if (argc != 2) {
        cout << "Usage: " << argv[0] << " <name>" << endl;
        return 1;
    }

    string searchName = argv[1];

    // Load data into BST
    BST bst;
    PersonHashTable hashTable;

    cout << "Loading data from file..." << endl;

    // Load data into both BST and Hash Table
    bst.loadFromFile("../backend/persons.txt");
    hashTable.loadFromFile("../backend/persons.txt");

    cout << "Data loaded successfully." << endl;

    // Search using BST
    cout << "\n=== Searching using Binary Search Tree ===" << endl;
    auto start = chrono::high_resolution_clock::now();
    Person* bstResult = bst.search(searchName);
    auto end = chrono::high_resolution_clock::now();
    auto bstTime = chrono::duration_cast<chrono::microseconds>(end - start);

    if (bstResult) {
        cout << "Found in BST:" << endl;
        cout << "Name: " << bstResult->name << endl;
        cout << "Age: " << bstResult->age << endl;
        cout << "Gender: " << bstResult->gender << endl;
        cout << "Last Seen: " << bstResult->lastSeenLocation << endl;
        cout << "Search Time: " << bstTime.count() << " microseconds" << endl;
    } else {
        cout << "Person not found in BST." << endl;
    }

    // Search using Hash Table
    cout << "\n=== Searching using Hash Table ===" << endl;
    start = chrono::high_resolution_clock::now();
    Person* hashResult = hashTable.search(searchName);
    end = chrono::high_resolution_clock::now();
    auto hashTime = chrono::duration_cast<chrono::microseconds>(end - start);

    if (hashResult) {
        cout << "Person Found in Hash Table:" << endl;
        cout << "Name: " << hashResult->name << endl;
        cout << "Age: " << hashResult->age << endl;
        cout << "Gender: " << hashResult->gender << endl;
        cout << "Last Seen: " << hashResult->lastSeenLocation << endl;
        cout << "Search Time: " << hashTime.count() << " microseconds" << endl;
    } else {
        cout << "Person not found in Hash Table." << endl;
    }

    // Performance comparison
    if (bstResult && hashResult) {
        cout << "\n=== Performance Comparison ===" << endl;
        cout << "BST Search Time: " << bstTime.count() << " microseconds" << endl;
        cout << "Hash Table Search Time: " << hashTime.count() << " microseconds" << endl;
    }

    return 0;
}
