#include "common.hpp"
#include <iostream>
#include <fstream>

using namespace std;

int main(int argc, char* argv[]) {
    if (argc != 5) {
        cout << "Usage: " << argv[0] << " <name> <age> <gender> <location>" << endl;
        return 1;
    }

    string name = argv[1];
    int age = stoi(argv[2]);
    string gender = argv[3];
    string location = argv[4];

    Person person(name, age, gender, location);

    // Append to persons.txt file
    ofstream file("../backend/persons.txt", ios::app);
    if (file.is_open()) {
        file << person.toString() << endl;
        file.close();
        cout << "Person added successfully: " << person.toString() << endl;
    } else {
        cout << "Error: Could not open file for writing." << endl;
        return 1;
    }

    return 0;
}
