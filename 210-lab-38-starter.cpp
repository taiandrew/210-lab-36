#include <iostream>
#include <fstream>
#include <string>

#include "StrBinaryTree.h"
using namespace std;

// Constants
const string FILENAME = "/Users/andrewtai/Desktop/COMSC_210/projects/210-lab-36/codes.txt";

// Fn prototypes
void testDriver();
int userMenu();

int main() {

    //testDriver();

    // Read code file and put into BST
    StrBinaryTree codeTree;
    ifstream inFile(FILENAME);
    if (!inFile) {
        cerr << "Error opening file" << endl;
        return 1;
    }
    string code;
    while (inFile >> code) {
        codeTree.insertNode(code);
    }
    inFile.close();

    // In-order display
    cout << "In-Order Traversal of Codes:" << endl;
    codeTree.displayInOrder();

    // Menu loop
    int choice = 0;
    while (choice != 5) {
        choice = userMenu();
        switch (choice) {
            case 1: {
                userInsert(codeTree);
                break;
            }
            case 2: {
                userSearch(codeTree);
                break;
            }
        }
    }

    
    return 0;
}


// Programmer functions
void testDriver() {
    StrBinaryTree testTree;
    testTree.insertNode("andrew");
    testTree.insertNode("charles");
    testTree.insertNode("billy");
    testTree.insertNode("david");

    cout << "In-Order Traversal:" << endl;
    testTree.displayInOrder();
    cout << "Pre-Order Traversal:" << endl;
    testTree.displayPreOrder();
    cout << "Post-Order Traversal:" << endl;
    testTree.displayPostOrder();

    testTree.remove("charles");
    cout << "In-Order Traversal after removing 'charles':" << endl;
    testTree.displayInOrder();
}

int userMenu() {
    // Display menu options
    // Returns user choice int
    cout << "Menu Options:" << endl;
    cout << "\t1. Insert code" << endl;
    cout << "\t2. Search for code" << endl;
    cout << "\t3. Remove code" << endl;
    cout << "\t4. Modify a code" << endl;
    cout << "\t5. Exit" << endl;
    cout << "Choose an option (1-5): ";
    int choice;
    cin >> choice;
    return choice;
}

void userInsert(StrBinaryTree &tree) {
    string newCode;
    cout << "Enter code to insert: ";
    cin >> newCode;
    tree.insertNode(newCode);
}

void userSearch(StrBinaryTree &tree) {
    string searchCode;
    cout << "Enter code to search for: ";
    cin >> searchCode;
    if (tree.searchNode(searchCode)) {
        cout << "Code found" << endl;
    } else {
        cout << "Code not found" << endl;
    }
}