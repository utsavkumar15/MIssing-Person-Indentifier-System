#ifndef COMMON_HPP
#define COMMON_HPP

#include <string>
#include <fstream>
#include <iostream>
#include <unordered_map>
#include <sstream>

using namespace std;

struct Person {
    string name;
    int age;
    string gender;
    string lastSeenLocation;

    Person() : name(""), age(0), gender(""), lastSeenLocation("") {}
    
    Person(const string& n, int a, const string& g, const string& loc)
        : name(n), age(a), gender(g), lastSeenLocation(loc) {}

    string toString() const {
        return name + "," + to_string(age) + "," + gender + "," + lastSeenLocation;
    }

    static Person fromString(const string& line) {
        stringstream ss(line);
        string name, gender, lastSeenLocation, ageStr;
        
        getline(ss, name, ',');
        getline(ss, ageStr, ',');
        getline(ss, gender, ',');
        getline(ss, lastSeenLocation);
        
        int age = stoi(ageStr);
        return Person(name, age, gender, lastSeenLocation);
    }
};

struct Node {
    Person person;
    Node* left;
    Node* right;

    Node(const Person& p) : person(p), left(nullptr), right(nullptr) {}
};

class BST {
private:
    Node* root;

    Node* insertHelper(Node* node, const Person& person) {
        if (node == nullptr) {
            return new Node(person);
        }

        if (person.name < node->person.name) {
            node->left = insertHelper(node->left, person);
        } else if (person.name > node->person.name) {
            node->right = insertHelper(node->right, person);
        }

        return node;
    }

    Node* searchHelper(Node* node, const string& name) {
        if (node == nullptr || node->person.name == name) {
            return node;
        }

        if (name < node->person.name) {
            return searchHelper(node->left, name);
        }

        return searchHelper(node->right, name);
    }

    void destroyTree(Node* node) {
        if (node != nullptr) {
            destroyTree(node->left);
            destroyTree(node->right);
            delete node;
        }
    }

public:
    BST() : root(nullptr) {}

    ~BST() {
        destroyTree(root);
    }

    void insert(const Person& person) {
        root = insertHelper(root, person);
    }

    Person* search(const string& name) {
        Node* result = searchHelper(root, name);
        return result ? &(result->person) : nullptr;
    }

    void loadFromFile(const string& filename) {
        ifstream file(filename);
        string line;
        
        while (getline(file, line)) {
            if (!line.empty()) {
                Person person = Person::fromString(line);
                insert(person);
            }
        }
        file.close();
    }
};

class PersonHashTable {
private:
    unordered_map<string, Person> table;

public:
    void insert(const Person& person) {
        table[person.name] = person;
    }

    Person* search(const string& name) {
        auto it = table.find(name);
        return (it != table.end()) ? &(it->second) : nullptr;
    }

    void loadFromFile(const string& filename) {
        ifstream file(filename);
        string line;
        
        while (getline(file, line)) {
            if (!line.empty()) {
                Person person = Person::fromString(line);
                insert(person);
            }
        }
        file.close();
    }
};

#endif
